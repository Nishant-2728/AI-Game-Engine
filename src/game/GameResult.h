#pragma once

#include <string>

class GameResult {
private:
    bool isOver;
    std::string winner;

public:
    GameResult(bool isOver, const std::string& winner)
        : isOver(isOver), winner(winner) {}

    bool getIsOver() const {
        return isOver;
    }

    std::string getWinner() const {
        return winner;
    }
};
