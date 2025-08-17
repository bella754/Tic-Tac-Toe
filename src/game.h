#pragma once // damit header datei nur 1x pro Übersetzungseinheit eingefügt wird
#include "board.h"

class Game {
    public:
        Game();
        void run();
        bool makeMove(int index);
    
    private:
        Board board;
        char currentPlayer;
        void switchPlayer();
};