#define GEODE_DEFINE_EVENT_EXPORTS

#include <Geode/Geode.hpp>
#include <SCAPI/PlayerAPI.hpp>
#include <SCAPI/IDGenerator.hpp>

#include <string>

using namespace geode::prelude;

// Gets the saved Player ID, or creates one.
static std::string getOrCreatePlayerID() {
    auto id = Mod::get()->getSavedValue<std::string>(
        "player-id", ""
    );

    if (id.empty()) {
        id = SCAPI::IDGenerator::generatePlayerID();

        Mod::get()->setSavedValue<std::string>(
            "player-id", id
        );
    }

    return id;
}
// Public API implementation for other mods.
geode::Result<std::string> SCAPI::getPlayerID() {
    return geode::Ok(getOrCreatePlayerID());
}
// Runs when SCAPI loads.
$on_mod(Loaded) {
    auto id = getOrCreatePlayerID();

    log::info("SCAPI Player API initialized!");
    log::info("Your Player ID: {}", id);
}
