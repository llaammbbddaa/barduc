// Board.h
/*
not necessarily correct information
 - contains the player's and opponents pieces
	 - the frog guys and the "heralds"
	 - two hp, one hp
 - technically five by five
 - each time cards are redrawn, the board shrinks to a minimum of three by three
*/

#ifndef BOARD_H
#define BOARD_H

class Board {

public:
	Board();
	void display();
	void changeState(bool isPlayer);
	void move(bool isPlayer, int x, int y);

private:
	int boardStateOpp;
	int boardStatePlayer;
	void remove(int x, int y);
	bool validMove(bool isPlayer, int x, int y);

};



#endif
