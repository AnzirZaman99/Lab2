#include <iostream>
using namespace std;

int main() {
    string name;
    string year;
    string movie;

    // Ask the user questions
    cout << "What's your name? " << endl;
    cin >> name;

    cout << "What's your year in college? " << endl;
    cin >> year;

    cout << "What's your favorite scary movie? " << endl;
    cin.ignore();               // clears leftover newline
    getline(cin, movie);        // allows multi-word movie titles

    // Print personalized message
    cout << "\nHi my name is " << name 
         << ", I am a " << year 
         << " at LAGCC and my favorite scary movie is " 
         << movie << endl;

    return 0;
}
