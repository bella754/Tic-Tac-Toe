#include "game.h"
#include <iostream>
#include <limits> // für std::numeric_limits

Game::Game() : board{} {  // um Members direkt beim erzeugen sauber zu setzen
    currentPlayer = 'X';
}


void Game::run() {
    int index = -1;
    while(board.winner() == ' ' && !board.isFull()) {
        board.print();

        std::cout << "Spieler " << currentPlayer << ", Feld (0-8): ";
        if (!(std::cin >> index)) {
            std::cout << "Ungültige Eingabe. Bitte Zahl eingeben.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        // HIER: Bereichscheck einfügen
        if (index < 0 || index > 8) {
            std::cout << "Bitte 0–8 eingeben.\n";
            continue;
        }

        if(makeMove(index)) {
            if(board.winner() != ' ' || board.isFull()) {
                break;
            }
            switchPlayer();
        } else {
            std::cout << "Ungültiger Zug. Feld belegt oder außerhalb (0-8).\n";
        }
    }

    board.print();

    if(board.isFull()) {
        std::cout << "Board is full, no winner";
    } else if(board.winner() != ' ') {
        std::cout << "Winner is: " << board.winner() << "\n";
    } else {
        std::cout << "Error";
    }
}

bool Game::makeMove(int index) {
    bool output = board.placeMark(index, currentPlayer);
    return output;
}

void Game::switchPlayer() {
    if(currentPlayer == 'X') {
        currentPlayer = 'O';
    } else {
        currentPlayer = 'X';
    }
}
