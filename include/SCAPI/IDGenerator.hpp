
#pragma once

#include "IDs.hpp"

#include <random>
#include <string>
#include <sstream>
#include <iomanip>

namespace SCAPI {

    class IDGenerator {
    private:
        static std::string generateID(const std::string& prefix) {
            static std::random_device randomDevice;
            static std::mt19937_64 generator(randomDevice());

            std::uniform_int_distribution<unsigned long long> distribution;

            std::stringstream stream;
            stream << prefix;
            stream << std::hex << std::setfill('0');
            stream << std::setw(16) << distribution(generator);
            stream << std::setw(16) << distribution(generator);

            return stream.str();
        }

    public:
        static PlayerID generatePlayerID() {
            return generateID("scp_player_");
        }

        static RoomID generateRoomID() {
            return generateID("scp_room_");
        }
    };

}
