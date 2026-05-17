// Board.cpp
// implementation of Board.h
/*
pieces[]
 0 - herald 1 opp
 1 - herald 2 opp
 2 - frog opp
 3 - herald 1 player
 4 - herald 2 player
 5 - frog player
*/

#include <iostream>
#include "Board.h"
#include "Piece.h"
using namespace std;

Board::Board() {
	// init all pieces
	pieces[0] = Piece(false, false, 1, 4);
	pieces[1] = Piece(false, false, 3, 4);
	pieces[2] = Piece(true, false, 2, 4);
        pieces[3] = Piece(false, true, 1, 0);
        pieces[4] = Piece(false, true, 3, 0);
        pieces[5] = Piece(true, true, 2, 0);

	// init deck, shuffle and whatnot
	// oppDeck.shuffle();
	// playerDeck.shuffle();

}

// clears board, and then readds piece positions
void Board::updateBoard() {
	int *temp;
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			boardMatrix[i][j] = 0;
		}
	}
	for (int i = 0; i < 6; i++) {
		temp = pieces[i].getPos();
		boardMatrix[temp[0]][temp[1]] = pieces[i].getType();
		delete[] temp;
	}
}

bool Board::isEmpty(int x, int y) { return (boardMatrix[x][y] == 0); }

int Board::findIndexOfPiece(int x, int y) {
	int *temp;
	for (int i = 0; i < 6; i++) {
		temp = pieces[i].getPos();
		if (x == temp[0] && y == temp[1]) { return i; }
		delete[] temp;
	}
	return -1; // NOTHING FOUND
}

// things get really dumb here
// the difference between x,y and rows,col is stupid and i hate it
void Board::display() {
	updateBoard();
	for (int j = 0; j < 5; j++) {
		for (int i = 0; i < 5; i++) {
			if (isEmpty(i, j)) { cout << "\033[40m" << "#" << "\033[0m"; }
			else {
				if (pieces[findIndexOfPiece(i, j)].getType() == 1) { // herald
					if (pieces[findIndexOfPiece(i, j)].getUser()) { // is player herald
						cout << "\033[44m" << "H" << "\033[0m";
					}
					else { // enemy herald
						cout << "\033[43m" << "H" << "\033[0m";
					}
				}
				else if (pieces[findIndexOfPiece(i, j)].getType() == 2) { // frog
                                        if (pieces[findIndexOfPiece(i, j)].getUser()) { // is player frog
                                                cout << "\033[41m" << "F" << "\033[0m";
                                        }
					else { // enemy frog
                                                cout << "\033[45m" << "F" << "\033[0m";
					}
				}
				else { cout << "\033[40m" << "#" << "\033[0m"; } // idk why this would trigger, but just in case
			}
		}
		cout << endl;
	}
}


