#pragma once

#include <string>

class Player {
private:
    std::string playerSymbol;

public:
    explicit Player(const std::string& playerSymbol): playerSymbol(playerSymbol) {}

    std::string symbol() const {
        return playerSymbol;
    }
};
