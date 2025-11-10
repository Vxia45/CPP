#include <iostream>
using namespace std;

int main()
{
    string questions[5] = {
        "What is the capital city of Australia?",
        "Which continent is Egypt located on?",
        "What is the capital of Japan?",
        "Which continent has the most countries?",
        "What is the capital of Brazil?"
    };

    string answers[5] = {
        "a) Canberra\tb) Sydney\tc) Melbourne\td) Brisbane\n",
        "a) Asia\tb) Africa\tc) Europe\td) South America\n",
        "a) Beijing\tb) Seoul\tc) Tokyo\td) Osaka\n",
        "a) Asia\tb) Europe\tc) Africa\td) South America\n",
        "a) Brasilia\tb) Rio de Jeneiro\tc) Sao Paulo\td) Salvador\n"
    };

    char correctAnswers[5] = { 'a', 'b', 'c', 'c', 'a' };
    int prizes[5] = { 100, 200, 300, 500, 1000 };

    int money = 0;
    char answer;

    for (int i = 0; i < 5; i++) {
        cout << "Question " << (i + 1) << ": " << questions[i] << endl;
        cout << answers[i];

        do {
            cout << "Your answer: ";
            cin >> answer;
        } while (answer != 'a' && answer != 'b' && answer != 'c' && answer != 'd');

        if (answer == correctAnswers[i]) {
            money += prizes[i];
            cout << "Correct! You won " << prizes[i] << " leva!" << endl;
            cout << "Total prize: " << money << " leva\n\n";
        } else {
            cout << "Wrong answer! The correct answer was '" << correctAnswers[i] << "'.\n";
            cout << "You leave with " << money << " leva" << endl;
            break;
        }

        if (i == 4) {
            cout << "Congratulations! You answered all questions correctly!\n";
            cout << "Your total prize is " << money << " leva" << endl;
        } 
    }

    return 0;
}
