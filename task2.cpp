#include <iostream>
#include <string>

using namespace std;

int main() {
    string color1, color2;

    cout << "Enter the first primary color (red, blue, yellow): ";
    cin >> color1;

    cout << "Enter the second primary color (red, blue, yellow): ";
    cin >> color2;

    if ((color1 == "red" && color2 == "blue") || (color1 == "blue" && color2 == "red")) {
        cout << "When you mix red and blue, you get purple." << endl;
    }
    else if ((color1 == "red" && color2 == "yellow") || (color1 == "yellow" && color2 == "red")) {
        cout << "When you mix red and yellow, you get orange." << endl;
    }
    else if ((color1 == "blue" && color2 == "yellow") || (color1 == "yellow" && color2 == "blue")) {
        cout << "When you mix blue and yellow, you get green." << endl;
    }
    // This 'else' block replaces the broken error-checking logic.
    // It correctly catches any case that isn't one of the valid pairs,
    // such as invalid color names (e.g., "green") or identical colors (e.g., "red" and "red").
    else {
        cout << "Error: You must enter two different primary colors from the list." << endl;
    }

    return 0;
}