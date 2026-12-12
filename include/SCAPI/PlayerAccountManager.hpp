#pragma once

#include <SCAPI/PlayerAccount.hpp>
#include <optional>

namespace SCAPI {

    class PlayerAccountManager {
        public: 
    bool hasAccount() const {
        return m_account.has_value();
    }

    void createNewAccount(const PlayerID& id) {
        m_account.emplace(id);
    }

    PlayerAccount* getAccount() {
        if (!hasAccount()) {
            return nullptr
        }

        return &m_account.value();
    }

    const PlayerAccount* getAccount() const {
        if (!hasAccount()) {
            return nullptr;
        }

        return &m_account.value();
    }

    private:

    std::optional<PlayerAccount> m_account;
    };
}