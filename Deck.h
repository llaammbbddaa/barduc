// Deck.h
/*
idk what the actual game has, but this is what i was able to get
 - twelve cards
 - strike and / or draw
 - opening hand
	 - if you go first, two cards
	 - if you go second, three cards
*/

#ifndef DECK_H
#define DECK_H

class Deck {

public:
	Deck();
	playCard();

private:
	int maxDeckSize = 12;
	int currentDeckSize;

};

#endif
