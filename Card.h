#ifndef CARDS_H
#define CARDS_H

#include <string>
#include <vector>
using namespace std;

class Card
{
	public:
		Card();
		Card(string name, int number, int score);
		string getName() const;
		int getNumber() const;
		int getScore() const;
		
		
		void setScore(int score);
		bool isTrump(string name);
		//vector<string> playersClubs(string name);			//بفرستش برای پلیر

	private:
		string name;
		int number;
		int score;
};



#endif
