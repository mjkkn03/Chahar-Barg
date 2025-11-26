#include "Card.h"
#include <iostream>
#include <map>
using namespace std;

class Cards;

Card::Card() : name(""), number(0), score(0) {};

Card::Card(string name, int number, int score)
{
	this->name = name;
	this->number = number;
	this->score = score;
}

string Card::getName() const
{
	return name;
}

int Card::getNumber() const
{
	return number;
}

int Card::getScore() const
{
	return score;
}

void Card::setScore(int score)
{
	this->score = score;
}

bool Card::isTrump(string name)
{
	if (name == "sarbaz del" || name == "bibi del" || name == "shah del" ||
		name == "sarbaz pik" || name == "bibi pik" || name == "shah pik" ||
		name == "sarbaz gishniz" || name == "bibi gishniz" || name == "shah gishniz" ||
		name == "sarbaz khesht" || name == "bibi khesht" || name == "shah khesht")
		return false;
	else
	{
		return true;
	}
}


//»›—” ‘ »—«? Å·?—
//vector<string> Card::playersClubs(string name)
//{
//	if (name == "1 gishniz" || name == "2 gishniz" || name == "3 gishniz" ||
//		name == "4 gishniz" || name == "5 gishniz" || name == "6 gishniz" ||
//		name == "7 gishniz" || name == "8 gishniz" || name == "9 gishniz" ||
//		name == "10 gishniz" || name == "sarbaz gishniz" || name == "bibi gishniz" ||
//		name == "shah gishniz")
//	{
//		playerClubs.push_back(name);
//	}
//
//	return playerClubs;
//}
