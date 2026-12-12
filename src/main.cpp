
#include <Geode/Geode.hpp>

#define GEODE_DEFINE_EVENT_EXPORTS
#include <SCAPI/PlayerAPI.hpp>
#include <SCAPI/IDGenerator.hpp>

using namespace geode::prelude;

// Load the saved ID, or create one if it doesn't exist.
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

// Public function available to other mods.
geode::Result<std::string> SCAPI::getPlayerID() {
    return geode::Ok(getOrCreatePlayerID());
}

// Initialize SCAPI.
$on_mod(Loaded) {
    getOrCreatePlayerID();

    log::info("SCAPI Player API initialized!");
}
