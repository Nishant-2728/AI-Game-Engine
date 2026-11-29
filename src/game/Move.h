#pragma once

class Cell {
public:
    int row;
    int col;

    Cell(int row, int col) : row(row), col(col) {}
};

class Move {
private:
    Cell cell;
public:
    explicit Move(const Cell& cell) : cell(cell) {}
    Move(int row, int col) : cell(row, col) {}

    Cell getCell() const { return cell; }
};
