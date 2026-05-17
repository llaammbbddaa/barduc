// Piece.h
/*
class to represent each piece
two piece types
 - frog, 2hp, if it dies, you lose the game
 - herald, 1hp, expendable
*/

#ifndef PIECE_H
#define PIECE_H

class Piece {

public:
	Piece(bool isFrog, bool isPlayer, int x, int y);
	Piece();
	void takeDamage();
	void die();
	void move(int dx, int dy);
	void move(int dx, int dy, Piece opp);
	int getHealth();
	int* getPos();
	int getType();
	bool getUser();

private:
	bool isFrog;
	int x;
	int y;
	int health;
	bool isPlayer;

};



#endif
