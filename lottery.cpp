
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 5;

    int winningDigits[SIZE];
    int player[SIZE];
    int matches = 0;

    // Generate five random winning digits
    srand(time(0));

    for (int i = 0; i < SIZE; i++) {
        winningDigits[i] = rand() % 10;
    }

    // Ask the player to enter five digits
    cout << "Enter five digits (0-9):" << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << "Enter digit " << i + 1 << ": ";
        cin >> player[i];
    }

    // Compare digits in the same positions
    for (int i = 0; i < SIZE; i++) {
        if (winningDigits[i] == player[i]) {
            matches++;
        }
    }

    // Display the winning digits
    cout << "\nWinning digits: ";

    for (int i = 0; i < SIZE; i++) {
        cout << winningDigits[i] << " ";
    }

    // Display the player's digits
    cout << "\nYour digits: ";

    for (int i = 0; i < SIZE; i++) {
        cout << player[i] << " ";
    }

    // Display the number of matches
    cout << "\nNumber of matches: " << matches << endl;

    return 0;
}

