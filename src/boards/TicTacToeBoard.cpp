#include<bits/stdc++.h>

class TicTacToeBoard: public Board{
public:
    vector<vector<string>>cells= vector<vector<string>>(3,vector<string>(3));

    string getCell(int row,int col){
        return cells[row][col];
    }
};