#include <iostream>
#include <limits>
#include <random>
using namespace std;

int main() {
    const int MIN = 1;
    const int MAX = 100;

    // Pick a random number between MIN and MAX
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(MIN, MAX);
    const int secret = dist(gen);

    int guess = 0;
    int attempts = 0;

    cout << "=== Number Guessing Game ===\n";
    cout << "I'm thinking of a number between " << MIN << " and " << MAX << ".\n";

    while (guess != secret) {
        cout << "Your guess: ";

        // Handle non-numeric input
        if (!(cin >> guess)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a valid number.\n";
            continue;
        }

        ++attempts;

        if (guess < secret) {
            cout << "Too low! Try again.\n";
        } else if (guess > secret) {
            cout << "Too high! Try again.\n";
        } else {
            cout << "Correct! You got it in " << attempts << " attempt(s).\n";
        }
    }

    return 0;
}
