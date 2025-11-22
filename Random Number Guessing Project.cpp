// Random Number Guessing Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// Generates a random number, gives user feedback, and counts attempts.

#include <iostream>
#include <random>   // for random_device, mt19937, uniform_int_distribution
using namespace std;

int main() {
    // Initialize random number generator
    random_device rd;                   // Seed source
    mt19937 gen(rd());                  // Mersenne Twister engine
    uniform_int_distribution<> dist(1, 100); // Random number between 1 and 100

    int secret = dist(gen);
    int guess = 0;
    int attempts = 0;

    cout << "Welcome to the Number Guessing Game!\n";
    cout << "I'm thinking of a number between 1 and 100.\n";
    cout << "Can you guess it?\n\n";

    // Sentinel loop: continues until correct guess
    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;

        // Input validation
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Please enter an integer.\n";
            continue;
        }

        attempts++;

        if (guess < secret) {
            cout << "Too low! Try again.\n";
        }
        else if (guess > secret) {
            cout << "Too high! Try again.\n";
        }
        else {
            cout << "🎉 Correct! The number was " << secret << ".\n";
            cout << "You guessed it in " << attempts << " attempts.\n";
            break; // Exit loop
        }
    }

    cout << "\nThanks for playing!\n";
    return 0;
}