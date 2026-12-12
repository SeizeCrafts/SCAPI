
#pragma once

#include <Geode/loader/EventExport.hpp>
#include <string>

#undef MY_MOD_ID
#define MY_MOD_ID "areskai2026.scapi"

namespace SCAPI {
    GEODE_EVENT_EXPORT(
        geode::Result<std::string>,
        getPlayerID,
        (),
        ()
    );
}
