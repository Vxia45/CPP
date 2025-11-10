#include <iostream>
using namespace std;

int main ()
{
    int rightNum = 23;
    int guess;

    do
    {   
        cout << "Guess the number: " ;
        cin >> guess;
        
        if ( guess == rightNum + 1 || guess == rightNum - 1) {
            cout << "Close!!! ";
        }
        if (guess > rightNum){
            cout << "Go lower" << endl;
        }
        else if (guess < rightNum){
            cout << "Go higher" << endl;
        }
        else{
            cout << "You guess the number! Congratulations!!!";
        }
        
    } while ( guess != rightNum);
    return 0;
}