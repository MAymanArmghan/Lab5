#include <iostream>
using namespace std;
int main() {
    int month, year;
    int days;

    cout << "Enter Your Month Number : ";
    cin >> month;
    cout << "Enter Your Year Number : ";
    cin >> year;
    
    if (month == 4 || month == 6 || month == 9 || month == 11) {
        days = 30;
    }
    else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        days = 31;
    }
    else if (month == 2) {
        if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
            days = 29;
        } else {
            days = 28;
        }
    }

    cout << "There are " << days << " days in this month." << endl;

    return 0;
}