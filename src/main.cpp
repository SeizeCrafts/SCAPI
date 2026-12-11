
#include <Geode/Geode.hpp>

#define GEODE_DEFINE_EVENT_EXPORTS
#include <SCAPI.hpp>

#include <string>

using namespace geode::prelude;

namespace {

    std::string g_playerID;

}

$on_mod(Loaded) {

    log::info("SCAPI loaded!");

    // Load the saved Player ID.
    g_playerID = Mod::get()->getSavedValue<std::string>(
        "player-id",
        ""
    );

    // Create an ID if this is a new player.
    if (g_playerID.empty()) {

        g_playerID = SCAPI::IDGenerator::generatePlayerID();

        Mod::get()->setSavedValue(
            "player-id",
            g_playerID
        );

        log::info("Created SCAPI Player Account!");

    } else {

        log::info("Loaded existing SCAPI Player Account!");

    }

}

// Public function that other mods can call.
geode::Result<SCAPI::PlayerID> SCAPI::getPlayerID() {

    if (g_playerID.empty()) {
        return Err("SCAPI Player Account is not ready.");
    }

    return Ok(g_playerID);

}
