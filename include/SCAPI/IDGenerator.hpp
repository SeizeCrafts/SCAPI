#pragma once

#include <random>
#include <sstream>
#include <iomanip>
#include <string>

namespace SCAPI {

    class IDGenerator {
    public:

        static std::string generatePlayerID() {
            return generate("scp_player_");
        }

        private:
          
        static std::string generate(const std::string& prefix) {
            std::random_device device;
            std::mt19937_64 engine(device());

            std::ostringstream id;

            id << prefix
               << std::hex
               << std::setfill('0')
               << std::setw(16) << engine()
               << std::setw(16) << engine();

               return id.str();
        }
    };
}