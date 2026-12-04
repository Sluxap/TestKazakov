// 1sttask.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


enum surface {
	Clay,
	Grass,
	Hard
};

struct MatchResult {
	string surface;
	string Name1;
	string Name2;
	int time=0;
};

void FillMatch(int n);
string GenerateCode(const MatchResult& match);

int main(MatchResult* matches)
{
	int n = 0;
	MatchResult m;
	

	FillMatch(1);
	for (int i = 0; i < n; i++)
	{
		GenerateCode(matches[i]);
	}
	
	cout << matches[0].time;
	return 0;
}

string surfaceTostring( surface s) {
	switch (s) {
	case Clay:
		return "Clay";
	case Grass:
		return "Grass";
	case Hard:
		return "Hard";
	}
	return"";
}

void FillMatch(int n)
{

	surface surface;
	MatchResult m;
	MatchResult* matches = new MatchResult [n]{};
	
	cin >> m.Name1;
	cin >> m.Name2;
	cin >> m.time;


	
	matches[0].Name1= m.Name1;
	matches[0].Name1 = m.Name2;
	matches[0].time = m.time; 


}



string GenerateCode(const MatchResult& match) {
	string code = "";
	for (int i = 0; i < 3 && i < match.Name1.size(); i++)
	{
		code +=toupper( match.Name1[i]);
	
	}
	code += "-";
	for (int i = 0; i < 3 && i < match.Name2.size(); i++)
	{
		code += toupper(match.Name2[i]);

	}
	cout << code;
	return code;
}
