#include<bits/stdc++.h>
#include "Board.h"
#include "GameResult.h"
#include "Move.h"
#include "TicTacToeBoard.h"
#include "Player.h"
using namespace std;


Board* start(string type){
    if(type=="TicTacToe"){
        return new TicTacToeBoard();
    }
    else{
        throw invalid_argument("Type must be TicTacToe");
    }
}

void move(Board* board, Player player, Move move){
    if(TicTacToeBoard* board1= dynamic_cast<TicTacToeBoard*>(board)){
        board1->setCell(move.getCell(), player.symbol());
    }
    else{
        throw invalid_argument("Board must be a TicTacToeBoard");
    }
}

GameResult* isComplete(Board* board){
    if(TicTacToeBoard* board1= dynamic_cast<TicTacToeBoard*>(board)){
        string firstCharacter="";
        bool rowComplete;
        for(int i=0;i<3;i++){
            rowComplete= true;
            firstCharacter= board1->getCell(i,0);
            for(int j=1;j<3;j++){
                if(board1->getCell(i,j)!= firstCharacter){
                    rowComplete= false;
                    break;
                }
            }
            if(rowComplete && firstCharacter!=""){
                break;
            }
        }

        if(rowComplete && firstCharacter!=""){
            return new GameResult(true, firstCharacter);
        }

        bool colComplete;
        for(int i=0;i<3;i++){
            colComplete= true;
            firstCharacter= board1->getCell(0,i);
            for(int j=1;j<3;j++){
                if(board1->getCell(j,i)!= firstCharacter){
                    colComplete= false;
                    break;
                }
            }
            if(colComplete && firstCharacter!=""){
                break;
            }
        }

        if(colComplete && firstCharacter!=""){
            return new GameResult(true, firstCharacter);
        }

        bool diagComplete;
        for(int i=0;i<3;i++){
            diagComplete= true;
            firstCharacter= board1->getCell(0,0);
            if(board1->getCell(i,i)!= firstCharacter){
                diagComplete= false;
                break;
            }
        }

        if(diagComplete && firstCharacter!=""){
            return new GameResult(true, firstCharacter);
        }

        bool revDiagComplete;
        for(int i=0;i<3;i++){
            revDiagComplete= true;
            firstCharacter= board1->getCell(0,2);
            if(board1->getCell(i,2-i)!= firstCharacter){
                revDiagComplete= false;
                break;
            }
        }

        if(revDiagComplete && firstCharacter!=""){
            return new GameResult(true, firstCharacter);
        }

        int countOfFilledCells=0;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(board1->getCell(j,i)!=""){
                    countOfFilledCells++;
                }
            }
        }

        if(countOfFilledCells == 9){
            return new GameResult(true, "-");
        }else{
            return new GameResult(false, "-");
        }
    }
    else{
        return new GameResult(false,"-");
    }
}