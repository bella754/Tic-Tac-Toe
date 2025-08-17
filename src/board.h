#pragma once // damit header datei nur 1x pro Übersetzungseinheit eingefügt wird
#include <array> // holt def von std::array aus standardbibliothek

class Board {
    public:
        Board();
        bool placeMark(int index, char player);
        bool isFull() const; 
        // const: die methode ist schreibgeschützt, bedeutet: 
        // Board b;
        // b.isFull(); isFull() darf nichts am zustand b ändern
        char winner() const;
        void print() const;
    
    private:
        std::array<char, 9> cells;
};