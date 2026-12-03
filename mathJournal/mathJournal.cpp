

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;
struct Lesson {
	string NameTeacher;
	string ID;
	string Them;
	int Time=0;
	double Cost=0;
	bool Status=0;
};
void AddLesson(string& File, int IDcount);
double CalculateCost(int time1, int IDcount);
void ReadingFile(string File, int IDcount);

int main (){
	int IDcount = 2;
	string File ;
	File = "lessons.txt";
	
	int choice = 0;
	cout << "enter";
	cin >> choice;
		switch (choice) {
		case 1: {
			ReadingFile(File, IDcount);
			break;
		}
		
	    case 2: {
		AddLesson(File, IDcount);
		IDcount++;
		break;
		}
			
	}
	return 0;
}


void AddLesson(string &File, int IDcount) {
	Lesson l;
	ofstream in(File, ios::app);
	int time1  = 0;
	cout << "Enter your name:\n";
	cin >> l.NameTeacher;
	cout << "Enter ID lesson\n";
	cin >> l.ID;
	cout << "Enter them of lesson\n";
	cin >> l.Them;
	cout << "Enter time of lesson\n";
	cin >> l.Time;
	cout << "Enter status\n";
	cin >> l.Status ;
	time1 = l.Time;
	l.Cost = CalculateCost(time1, IDcount);
	in << l.ID<<";" << l.NameTeacher << ";" << l.Them << ";" << l.Time << ";" << l.Cost << ";" << l.Status << ";\n";
	IDcount++;
	in.close();
}

double CalculateCost(int time1, int IDcount) {
	
	const double PricePerHour = 250;
	double PriceLesson = 0;
	PriceLesson = (time1 / 60) * PricePerHour;
	
	return PriceLesson;
}

void ReadingFile(string File, int IDcount) {
	
	ifstream read(File);
	string line;

	if (!(read.is_open())) {
		cout << "error opening";
		return;
	}

	int* ID = new int[IDcount] {};
	int y=0;
	while (getline(read, line)||y<IDcount) {
		if (line.front() == '#')
		{
			cout << "ERROR '#'";
			return;
		}

		string Id;
		Id = line.substr(0, 3);
		int ID1 = stoi(Id);
	    
		for (int i = 0; i < IDcount; i++) {
			if (ID1 == ID[i]) {
				cout << "ERROR: this ID exist twice" << ID1;
				return;
			}
		}					
		ID[y] = ID1;		
		y++;	
	}
	
	

}