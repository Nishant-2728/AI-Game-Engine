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
