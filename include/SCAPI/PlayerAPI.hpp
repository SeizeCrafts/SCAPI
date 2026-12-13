#pragma once

#include <Geode/loader/Dispatch.hpp>
#include <string>

#undef MY_MOD_ID
#define MY_MOD_ID "areskai2026.scapi"

namespace SCAPI {

inline geode::Result<std::string> getPlayerId()
GEODE_EVENT_EXPORT(&getPlayerID, ());

}
