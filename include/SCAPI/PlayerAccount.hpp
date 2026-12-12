#pragma once

#include <SCAPI/IDs.hpp>

namespace SCAPI {

    class PlayerAccount {
    public:
          
           PlayerAccount(const PlayerID& id)
              : m_playerID(id) {}

              const PlayerID& getPlayerID() const {
                return m_playerID;
              }

              private:

              PlayerID m_playerID;
    };
}