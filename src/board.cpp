#include "board.h"
#include <iostream>   // für std::cout

Board::Board() {
    cells.fill(' ');
}

bool Board::placeMark(int index, char player) {
    if(index < 0 || index > 9) {
        return false;
    } else if(cells[index] != ' ') {
        return false;
    }

    cells[index] = player;
    return true;
}

bool Board::isFull() const {
   for(int i = 0; i < 9; i++) {
        if(cells[i] == ' ') {
            return false;
        }
    }

    return true;
}

char Board::winner() const {
    static const std::array<std::array<int, 3>, 8> winLines{{
        {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    }};
    for (const auto& line : winLines) {
        int a = line[0], b = line[1], c = line[2];
        if (cells[a] != ' ' && cells[a] == cells[b] && cells[b] == cells[c]) {
            return cells[a];
        }
    }
    return ' ';
}

void Board::print() const {
    using std::cout;
    cout << "Tic Tac Toe Game\n";
    cout << "----------------\n";

    for (int r = 0; r < 3; ++r) {
        int base = r * 3;
        cout << " " << cells[base]   << " | "
                    << cells[base+1] << " | "
                    << cells[base+2] << "\n";
        if (r < 2) {
            cout << "---+---+---\n";
        }
    }
}