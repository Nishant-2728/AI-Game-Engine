# AI-Game-Engine

A C++ game engine with Tic-Tac-Toe support.

## Project Structure

```text
src/
├── api/
│   └── GameEngine.cpp
├── boards/
│   ├── TicTacToeBoard.cpp
│   └── TicTacToeBoard.h
└── game/
    ├── Board.h
    ├── GameResult.h
    ├── Move.h
    └── Player.h
```

## Usage

Create a Tic-Tac-Toe board:

```cpp
Board* board = start("TicTacToe");
```

Place a move:

```cpp
Player player("X");
Move move(0, 0);
move(board, player, move);
```

Check whether the game is over:

```cpp
GameResult* result = isComplete(board);
bool over = result->getIsOver();
std::string winner = result->getWinner();
```

For a draw, `winner` is `"-"`.

## Game Rules

The engine checks rows, columns, and both diagonals for a win. If all cells are filled without a winner, the game is a draw.

## Building

Compile the source files with C++17:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic \
  -Isrc/game \
  -Isrc/boards \
  -Isrc/api \
  src/game/*.cpp \
  src/boards/*.cpp \
  src/api/*.cpp \
  -c
```