#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()
using namespace std;

int main() {
    // Seed the random number generator
    srand((time(0)));

    int userChoice, 
        computerChoice;

    cout << "=== Rock Paper Scissors ===" << endl;
    cout << "1. Rock\n2. Paper\n3. Scissors" << endl;
    cout << "Enter your choice (1-3): ";
    cin >> userChoice;

    // Generate computer choice (1 to 3)
    computerChoice = rand() % 3 + 1;

    // Display both choices
    cout << "You chose: ";
    if (userChoice == 1) 
        cout << "Rock";
    else if (userChoice == 2) 
        cout << "Paper";
    else if (userChoice == 3) 
        cout << "Scissors";
    
    else {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    cout << "\nComputer chose: ";
    
    if (computerChoice == 1) 
        cout << "Rock";
    
        else if (computerChoice == 2) 
        cout << "Paper";
    
        else 
        cout << "Scissors";

    cout << endl;

    // Determine the winner
    if (userChoice == computerChoice) {
        cout << "It's a tie!" << endl;
    } 
    else if ((userChoice == 1 && computerChoice == 3) ||
             (userChoice == 2 && computerChoice == 1) ||
             (userChoice == 3 && computerChoice == 2)) {
        cout << "You win!" << endl;
    } 
    else {
        cout << "You lose!" << endl;
    }

    return 0;
}
