#include <iostream>
#include <cstdlib> // Required for rand() and srand()
#include <ctime>   // Required for time()

using namespace std;

int main() {
    // Initialize the random number generator seed using the current time
    srand(time(0)); 
    
    // Generate a random number between 1 and 100
    int secretNumber = rand() % 100 + 1; 
    int guess = 0;
    int attempts = 0;

    cout << "=======================================\n";
    cout << "          Number Guessing Game         \n";
    cout << "=======================================\n";
    cout << "I have generated a random number between 1 and 100.\n";
    cout << "Can you guess what it is?\n\n";

    // Loop continues until the user's guess matches the secret number
    while (guess != secretNumber) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber) {
            cout << "Too high! Try again.\n\n";
        } else if (guess < secretNumber) {
            cout << "Too low! Try again.\n\n";
        } else {
            cout << "\nCongratulations! You guessed the correct number (" << secretNumber << ")!\n";
            cout << "It took you " << attempts << " attempts.\n";
        }
    }

    return 0;
}