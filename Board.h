// Board.h
/*
not necessarily correct information
 - contains the player's and opponents pieces
	 - the frog guys and the "heralds"
	 - two hp, one hp
 - technically five by five
 - each time cards are redrawn, the board shrinks to a minimum of three by three
*/

#include "Piece.h"

#ifndef BOARD_H
#define BOARD_H

class Board {

public:
	Board();
	void display();
	bool isEmpty(int x, int y);
	void updateBoard();
	int findIndexOfPiece(int x, int y);

private:
	int boardStateOpp;
	int boardStatePlayer;
	int boardMatrix[5][5] = {0}; // all initlialized as nothing
	Piece pieces[6];
	// Deck oppDeck;
	// Deck playerDeck;

};



#endif
