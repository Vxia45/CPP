#include <iostream>
using namespace std;

int main () {
    int a;
    int b;
    char operation;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    cout << "Operations(+, -, *, /): ";
    cin >> operation;

    if (operation == '+' ){
        cout << a << " + " << b << " = " << a + b << endl;
    }    
    else if (operation == '-' ){
        cout << a << " - " << b << " = " << a - b << endl;
    } 
    else if  (operation =='*' ){
        cout << a << " * " << b << " = " << a * b << endl;
    }    
    else if (operation == '/') {
        if ( b == 0 ){
            cout << "Error: Division by zero!" << endl;
        }
        else{
            cout << a << " / " << b << " = " << a / b << endl;
        }
    }
    else {
        cout << "Error: Invalid operation!" << endl;
    }
    
 
 
    return 0;
}