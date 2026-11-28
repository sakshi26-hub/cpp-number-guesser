#include <iostream>
#include <limits>
#include <random>

int main() {
    const int MIN = 1;
    const int MAX = 100;

    // Pick a random number between MIN and MAX
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(MIN, MAX);
    const int secret = dist(gen);

    int guess = 0;
    int attempts = 0;

    std::cout << "=== Number Guessing Game ===\n";
    std::cout << "I'm thinking of a number between " << MIN << " and " << MAX << ".\n";

    while (guess != secret) {
        std::cout << "Your guess: ";

        // Handle non-numeric input
        if (!(std::cin >> guess)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a valid number.\n";
            continue;
        }

        ++attempts;

        if (guess < secret) {
            std::cout << "Too low! Try again.\n";
        } else if (guess > secret) {
            std::cout << "Too high! Try again.\n";
        } else {
            std::cout << "Correct! You got it in " << attempts << " attempt(s).\n";
        }
    }

    return 0;
}
