
#include <iostream>
#include <string>

using namespace std;

enum Surface {
    Clay,
    Grass,
    Hard
};

struct MatchResult {
    string surname1;
    string surname2;
    Surface surface;
    int duration;
};


string surfaceToString(Surface s) {
    switch (s) {
    case Clay: return "Clay";
    case Grass: return "Grass";
    case Hard: return "Hard";
    }
    return "Unknown";
}


string generateCode(const MatchResult& match) {
    string code = "";

    for (int i = 0; i < 3 && i < match.surname1.size(); i++)
        code += toupper(match.surname1[i]);

    code += "-";

    for (int i = 0; i < 3 && i < match.surname2.size(); i++)
        code += toupper(match.surname2[i]);

    return code;
}

MatchResult* findLongestMatch( MatchResult* matches,int n,Surface surface) {
    MatchResult* longest = nullptr;
    for (int i = 0; i < n; i++) {
        if (matches[i].surface == surface) {
            if (longest == nullptr ) 
            {
                longest = &matches[i];
            }
        }
    }

    return longest;
}



int main() {
    int n;
    cout << "Enter number of matches: ";
    cin >> n;

    MatchResult* matches = new MatchResult[n];

    for (int i = 0; i < n; i++) {
        int surface;

        cout << "\nMatch " << i + 1 << endl;
        cout << "First surname: ";
        cin >> matches[i].surname1;
        cout << "Second surname: ";
        cin >> matches[i].surname2;

        cout << "Surface (0-Clay, 1-Grass, 2-Hard): ";
        cin >> surface;

        if (surface < 0 || surface > 2) {
            cout << "Invalid surface!";
            delete[] matches;
            return 0;
        }
   
        cout << "Duration: ";
        cin >> matches[i].duration;

        if (matches[i].duration < 0) {
            cout << "Invalid duration!";
            delete[] matches;
            return 0;
        }
    }

    cout << "\n--- MATCHES ---\n";

    for (int i = 0; i < n; i++) {
        cout << generateCode(matches[i]) << " | "<< surfaceToString(matches[i].surface) << " | "<< matches[i].duration << " min\n";
    }

    int surface;
    cout << "\nEnter surface to search (0-Clay, 1-Grass, 2-Hard): ";
    cin >> surface;

  
    delete[] matches;
    return 0;
}











