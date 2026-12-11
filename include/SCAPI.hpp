
#pragma once

#include <Geode/loader/EventExport.hpp>

#include "SCAPI/IDs.hpp"

#undef MY_MOD_ID
#define MY_MOD_ID "areskai2026.scapi"

namespace SCAPI {

    // Gets this player's saved SCAPI Player ID.
    GEODE_EVENT_EXPORT(
        geode::Result<PlayerID>,
        getPlayerID,
        (),
        ()
    );

}
