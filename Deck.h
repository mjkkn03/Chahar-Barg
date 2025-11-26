#ifndef DECK_H
#define DECK_H

#include <map>
#include <string>
#include <vector>

class Deck
{
	public:
		Card trumpinitializer(int numericsuit, int value);
		map<string, Card> cardsinitializer();
		vector <string> deckShuffler();
		vector <string> dealer();

	private:
		//map <string, Card> allCardsUnShuffled;
		map <string, Card> allCardsShuffled;
		vector <string> dealer();
};


#endif