
#pragma once

#include "IDs.hpp"

#include <string>

namespace SCAPI {

    class PlayerAccount {
    private:
        PlayerID m_playerID;

    public:
        PlayerAccount(const PlayerID& playerID)
            : m_playerID(playerID) {}

        const PlayerID& getPlayerID() const {
            return m_playerID;
        }

        bool isValid() const {
            return !m_playerID.empty();
        }
    };

}
