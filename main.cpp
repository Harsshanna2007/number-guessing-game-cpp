#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() 
{
    int secretNumber, guess, attempts = 0;

    // Generate random number
    srand(time(0));
    secretNumber = rand() % 100 + 1;

    cout << "=============================\n";
    cout << "     NUMBER GUESSING GAME\n";
    cout << "=============================\n";
    cout << "I have selected a number between 1 and 100.\n";
    cout << "Try to guess it!\n\n";

    do 
    {
        cout << "Enter your guess: ";
        cin >> guess;

        attempts++;

        if (guess > secretNumber) 
        {
            cout << "Too High! Try again.\n\n";
        }
        else if (guess < secretNumber) 
        {
            cout << "Too Low! Try again.\n\n";
        }
        else 
        {
            cout << "\nCongratulations! 🎉\n";
            cout << "You guessed the correct number: " << secretNumber << endl;
            cout << "Total attempts: " << attempts << endl;
        }

    } while (guess != secretNumber);

    return 0;
}
