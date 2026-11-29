#pragma once

#include <string>
#include <vector>

#include "Board.h"
#include "Move.h"

class TicTacToeBoard : public Board {
public:
    std::vector<std::vector<std::string>> cells = std::vector<std::vector<std::string>>(3, std::vector<std::string>(3));

    std::string getCell(int row, int col) const {
        return cells[row][col];
    }

    void setCell(const Cell& cell, const std::string& symbol) {
        cells[cell.row][cell.col] = symbol;
    }

    void setCell(int row, int col, const std::string& symbol) {
        setCell(Cell(row, col), symbol);
    }
};
