#include <iostream>
#include <map>
#include <string>
#include <format>
#include "Card.h"
#include "Deck.h"
using namespace std;

//map<string, Cards> cardsInitializer();

int main()
{	
	
	

	return 0;
}

//Card trumpinitializer(int numericsuit, int value)
//{
//	if (numericsuit == 0)
//	{
//		if (value == 11)
//		{
//			Card sarbazdel = Card("sarbaz del", 0, 1);
//			return sarbazdel;
//		}
//		else if (value == 12)
//		{
//			Card bibidel = Card("bibi del", 0, 0);
//			return bibidel;
//		}
//		else if (value == 13)
//		{
//			Card shahdel = Card("shah del", 0, 0);
//			return shahdel;
//		}
//	}
//
//	else if (numericsuit == 1)
//	{
//		if (value == 11)
//		{
//			Card sarbazpik = Card("sarbaz pik", 0, 1);
//			return sarbazpik;
//		}
//		else if (value == 12)
//		{
//			Card bibipik = Card("bibi pik", 0, 0);
//			return bibipik;
//		}
//		else if (value == 13)
//		{
//			Card shahpik = Card("shah pik", 0, 0);
//			return shahpik;
//		}
//	}
//
//	else if (numericsuit == 2)
//	{
//		if (value == 11)
//		{
//			Card sarbazgishniz = Card("sarbaz gishniz", 0, 1);
//			return sarbazgishniz;
//		}
//		else if (value == 12)
//		{
//			Card bibigishniz = Card("bibi gishniz", 0, 0);
//			return bibigishniz;
//		}
//		else if (value == 13)
//		{
//			Card shahgishniz = Card("shah gishniz", 0, 0);
//			return shahgishniz;
//		}
//	}
//
//	else if (numericsuit == 3)
//	{
//		if (value == 11)
//		{
//			Card sarbazkhesht = Card("sarbaz khesht", 0, 1);
//			return sarbazkhesht;
//		}
//		else if (value == 12)
//		{
//			Card bibikhesht = Card("bibi khesht", 0, 0);
//			return bibikhesht;
//		}
//		else if (value == 13)
//		{
//			Card shahkhesht = Card("shah khesht", 0, 0);
//			return shahkhesht;
//		}
//	}
//}





//map<string, card> cardsinitializer()
//{
//	map <string, card> allcards;
//	string suits[4] = { "del", "pik", "gishniz", "khesht" };
//
//	for (int i = 0; i < 4; i++)
//	{
//		for (int j = 1; j <= 13; j++)
//		{
//			if (j < 11)
//			{
//				string cardsname = format("{} {}", j, suits[i]);
//				allcards.emplace( cardsname, card(cardsname, j, 0) );
//			}
//
//			else if (j == 11)
//			{
//				string cardsname = format("{} {}", "sarbaz", suits[i]);
//				allcards.emplace( cardsname, trumpinitializer(i, j) );
//			}
//
//			else if (j == 12)
//			{
//				string cardsname = format("{} {}", "bibi", suits[i]);
//				allcards.emplace( cardsname, trumpinitializer(i, j) );
//			}
//
//			else if (j == 13)
//			{
//				string cardsname = format("{} {}", "shah", suits[i]);
//				allcards.emplace( cardsname, trumpinitializer(i, j) );
//			}
//		}
//	}
//
//	allcards["10 khesht"].setscore(3);
//	allcards["2 gishniz"].setscore(2);
//	allcards["1 del"].setscore(1);
//	allcards["1 pik"].setscore(1);
//	allcards["1 gishniz"].setscore(1);
//	allcards["1 khesht"].setscore(1);
//
//
//	return allcards;
//}







