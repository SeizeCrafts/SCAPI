
#pragma once

#include "PlayerAccount.hpp"
#include "IDGenerator.hpp"

#include <string>

namespace SCAPI {

    class PlayerAccountManager {
    private:
        PlayerAccount m_account;

    public:
        explicit PlayerAccountManager(const PlayerID& playerID)
            : m_account(playerID) {}

        const PlayerAccount& getAccount() const {
            return m_account;
        }

        const PlayerID& getPlayerID() const {
            return m_account.getPlayerID();
        }

        bool hasAccount() const {
            return m_account.isValid();
        }

        static PlayerAccountManager createNewAccount() {
            PlayerID newID = IDGenerator::generatePlayerID();

            return PlayerAccountManager(newID);
        }
    };

}
