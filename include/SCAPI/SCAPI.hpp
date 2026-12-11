
#pragma once

#include "IDs.hpp"
#include "IDGenerator.hpp"

namespace SCAPI {

    inline constexpr int VERSION_MAJOR = 1;
    inline constexpr int VERSION_MINOR = 0;
    inline constexpr int VERSION_PATCH = 0;

    class API {
    public:

        static PlayerID createPlayerID() {
            return IDGenerator::generatePlayerID();
        }

        static RoomID createRoomID() {
            return IDGenerator::generateRoomID();
        }

        static int getVersionMajor() {
            return VERSION_MAJOR;
        }

        static int getVersionMinor() {
            return VERSION_MINOR;
        }

        static int getVersionPatch() {
            return VERSION_PATCH;
        }
    };

}
