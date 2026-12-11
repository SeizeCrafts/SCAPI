
#include <Geode/Geode.hpp>
#include <SCAPI/SCAPI.hpp>

#include <string>

using namespace geode::prelude;

$on_mod(Loaded) {

    log::info("SeizeCrafts API loaded!");

    // Load the saved Player ID.
    std::string playerID =
        Mod::get()->getSavedValue<std::string>(
            "player-id",
            ""
        );

    // Generate an ID if this is the player's first time.
    if (playerID.empty()) {

        playerID = SCAPI::API::createPlayerID();

        Mod::get()->setSavedValue(
            "player-id",
            playerID
        );

        log::info("SCAPI Player Account created!");

    } else {

        log::info("SCAPI Player Account loaded!");

    }

    // Display the SCAPI version.
    log::info(
        "SCAPI Version: {}.{}.{}",
        SCAPI::API::getVersionMajor(),
        SCAPI::API::getVersionMinor(),
        SCAPI::API::getVersionPatch()
    );
}
