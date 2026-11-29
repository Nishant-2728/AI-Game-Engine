#include<bits/stdc++.h>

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