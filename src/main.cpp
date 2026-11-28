#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Player{

};

class Board{
public:
    virtual ~Board()= default;
};

class TicTacToeBoard: public Board{
public:
    vector<vector<string>>cells= vector<vector<string>>(3,vector<string>(3));
};

class Move{

};

class GameResult{
private:
    bool isOver;
    string winner;
public:
    GameResult(bool isOver, string winner){
        this->isOver= isOver;
        this->winner= winner;
    }
};

Board* start(){
    return new Board();
}

void move(Board* board, Player player, Move move){

}

GameResult* isComplete(Board* board){
    if(TicTacToeBoard* board1= dynamic_cast<TicTacToeBoard*>(board)){
        string firstCharacter="";
        bool rowComplete;
        for(int i=0;i<3;i++){
            rowComplete= true;
            firstCharacter= board1->cells[i][0];
            for(int j=1;j<3;j++){
                if(board1->cells[i][j]!= firstCharacter){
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
            firstCharacter= board1->cells[0][i];
            for(int j=1;j<3;j++){
                if(board1->cells[j][i]!= firstCharacter){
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
            firstCharacter= board1->cells[0][0];
            if(board1->cells[i][i]!= firstCharacter){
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
            firstCharacter= board1->cells[0][2];
            if(board1->cells[i][2-i]!= firstCharacter){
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
                if(board1->cells[j][i]!=""){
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