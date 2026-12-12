
#pragma once

#include <Geode/loader/Dispatch.hpp>
#include <string>

// Identify SCAPI as the API provider.
#undef MY_MOD_ID
#define MY_MOD_ID "areskai2026.scapi"

namespace SCAPI {

    // Other mods can request the player's ID.
    inline geode::Result<std::string> getPlayerID()
        GEODE_EVENT_EXPORT(&getPlayerID, ());

}
