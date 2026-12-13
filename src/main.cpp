#define GEODE_DEFINE_EVENT_EXPORTS

#include <Geode/Geode.hpp>
#include <SCAPI/PlayerAPI.hpp>
#include <SCAPI/IDGenerator.hpp>

#include <string>

using namespace geode::prelude;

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

geode::Result<std::string> SCAPI::getPlayerID() {
    return geode::Ok(getOrCreatePlayerID());
}

$on_mod(Loaded) {
    auto id = getOrCreatePlayerID();

    log::info("SCAPI Player API initialized!");
    log::info("Your Player ID: {}", id);
}
