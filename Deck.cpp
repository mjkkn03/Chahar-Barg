#include "Deck.h"
#include "Card.h"
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <random>
#include <array>
#include <format>
using namespace std;



Card Deck::trumpinitializer(int numericsuit, int value)
{
	if (numericsuit == 0)
	{
		if (value == 11)
		{
			Card sarbazdel = Card("sarbaz del", 0, 1);
			return sarbazdel;
		}
		else if (value == 12)
		{
			Card bibidel = Card("bibi del", 0, 0);
			return bibidel;
		}
		else if (value == 13)
		{
			Card shahdel = Card("shah del", 0, 0);
			return shahdel;
		}
	}

	else if (numericsuit == 1)
	{
		if (value == 11)
		{
			Card sarbazpik = Card("sarbaz pik", 0, 1);
			return sarbazpik;
		}
		else if (value == 12)
		{
			Card bibipik = Card("bibi pik", 0, 0);
			return bibipik;
		}
		else if (value == 13)
		{
			Card shahpik = Card("shah pik", 0, 0);
			return shahpik;
		}
	}

	else if (numericsuit == 2)
	{
		if (value == 11)
		{
			Card sarbazgishniz = Card("sarbaz gishniz", 0, 1);
			return sarbazgishniz;
		}
		else if (value == 12)
		{
			Card bibigishniz = Card("bibi gishniz", 0, 0);
			return bibigishniz;
		}
		else if (value == 13)
		{
			Card shahgishniz = Card("shah gishniz", 0, 0);
			return shahgishniz;
		}
	}

	else if (numericsuit == 3)
	{
		if (value == 11)
		{
			Card sarbazkhesht = Card("sarbaz khesht", 0, 1);
			return sarbazkhesht;
		}
		else if (value == 12)
		{
			Card bibikhesht = Card("bibi khesht", 0, 0);
			return bibikhesht;
		}
		else if (value == 13)
		{
			Card shahkhesht = Card("shah khesht", 0, 0);
			return shahkhesht;
		}
	}
}

map<string, Card> Deck::cardsinitializer()
{
	map <string, Card> allCards;
	string suits[4] = { "del", "pik", "gishniz", "khesht" };

	for (int i = 0; i < 4; i++)
	{
		for (int j = 1; j <= 13; j++)
		{
			if (j < 11)
			{
				string cardsname = format("{} {}", j, suits[i]);
				allCards.emplace(cardsname, Card(cardsname, j, 0));
			}

			else if (j == 11)
			{
				string cardsname = format("{} {}", "sarbaz", suits[i]);
				allCards.emplace(cardsname, trumpinitializer(i, j));
			}

			else if (j == 12)
			{
				string cardsname = format("{} {}", "bibi", suits[i]);
				allCards.emplace(cardsname, trumpinitializer(i, j));
			}

			else if (j == 13)
			{
				string cardsname = format("{} {}", "shah", suits[i]);
				allCards.emplace(cardsname, trumpinitializer(i, j));
			}
		}
	}

	allCards["10 khesht"].setScore(3);
	allCards["2 gishniz"].setScore(2);
	allCards["1 del"].setScore(1);
	allCards["1 pik"].setScore(1);
	allCards["1 gishniz"].setScore(1);
	allCards["1 khesht"].setScore(1);


	return allCards;
}

vector <string> Deck::deckshuffler()
{
	map<string, Card> mapofallcards = cardsinitializer();
	vector <string> shuffledcards;

	for (const auto& pair : mapofallcards)
	{
		shuffledcards.push_back(pair.first);
	}

	random_device rd;
	mt19937 g(rd());
	shuffle(shuffledcards.begin(), shuffledcards.end(), g);
	
	return shuffledcards;
}

vector <string> deck::dealer()
{
	vector <string> shuffledcards = deckshuffler();
	vector <string> playersdeck;
	random_device rd;
	mt19937 g(rd());

	for (int i = 0; i < 4; i++)
	{
		playersdeck.insert(playersdeck.end(), { shuffledcards[0], shuffledcards[1], shuffledcards[2], shuffledcards[3] });
	}

	return playersdeck;

}








