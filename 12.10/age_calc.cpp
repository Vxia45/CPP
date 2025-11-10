#include <iostream>
#include <windows.h>
using namespace std;

int main () {
     SYSTEMTIME currentTime;
    GetLocalTime(&currentTime);
    int year, month, day;
    
    cout << "What year were u born in?: ";
    cin >> year;
    cout << "What month were u born in?: ";
    cin >> month;
    cout << "What day were u born on?: ";
    cin >> day;
    
    time_t now = time(0);
    tm * ltm = localtime(&now);

    int cYear = 1900 + ltm->tm_year;
    int cMonth = 1 + ltm->tm_mon;
    int cDay = ltm->tm_mday;

    int age =  cYear - year;

    
    if (cMonth < month || (cMonth == month  && cDay < day)){
        cout <<"You are " << age - 1<< " years old";
        
    }else{
    cout << "You are " << age << " years old";
    }
    return 0; 
}