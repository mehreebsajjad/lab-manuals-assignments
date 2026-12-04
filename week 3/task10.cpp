#include <iostream>
#include <string>
using namespace std;

int main() {
    string teamName;
    int wins, draws, losses;

    cout << "Enter the name of the cricket team: ";
    cin >> teamName;
    cout << "Enter the number of wins: ";
    cin >> wins;
    cout << "Enter the number of draws: ";
    cin >> draws;
    cout << "Enter the number of losses: ";
    cin >> losses;

    int points = (wins * 3) + (draws * 1) + (losses * 0);

    cout << teamName << " has obtained " << points << " points in the Asia Cup tournament." << endl;

    return 0;
}