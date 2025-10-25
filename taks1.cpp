#include <iostream>
using namespace std;

int main() {
    int seconds;
    cout << "Enter seconds: ";
    cin >> seconds;

    if (seconds < 0) {
        cout << "Seconds cannot be negative." << endl;
    }

    else if (seconds >= 86400) {
        float days = seconds / 86400.0;
        cout << "Days: " << days << endl;
    }

    else if (seconds >= 3600) {
        float hours = seconds / 3600.0;
        cout << "Hours: " << hours << endl;
    }
    else if (seconds >= 60) {
        float minutes = seconds / 60.0;
        cout << "Minutes: " << minutes << endl;
    }
    else {
        cout << "Seconds: " << seconds << endl;
    }
    return 0;
}