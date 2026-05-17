// Piece.cpp
// implementation of Piece.h

#include <iostream>
#include "Piece.h"
using namespace std;

// piece init
Piece::Piece() {}
Piece::Piece(bool isFrog, bool isPlayer, int x, int y) {
	this->isFrog = isFrog;
	this->isPlayer = isPlayer;
	this->x = x;
	this->y = y;
	if (isFrog) { health = 2; } // default frog
	else { health = 1; } // default herald
}

void Piece::takeDamage() {
	if (health <= 1) { die(); }
	else { health--; }
}

void Piece::die() {
	cout << "piece died" << endl;
	// TODO IMPLEMENT DYING

}

int Piece::getHealth() { return health; }

// if there's nothing where you wanna move
void Piece::move(int dx, int dy) {
	int x = dx;
	int y = dy;
}
// if theres a piece where you wanna move and it is not yours
void Piece::move(int dx, int dy, Piece opp) {
	opp.takeDamage();
	if (opp.getHealth() <= 0) {
		x = dx;
		y = dy;
	}
}

int* Piece::getPos() {
	int *a = new int[2];
	a[0] = x;
	a[1] = y;
	return a;
}

int Piece::getType() {
	if (isFrog) { return 2; }
	return 1;
}

bool Piece::getUser() { return isPlayer; }
