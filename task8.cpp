#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    int age;
    int activities;
    float Fee;
    float reductionPerAct;
    float totalReduction;
    float finalFee;

    cout << "Enter the member's age: ";
    cin >> age;

    cout << "Enter the number of activities attended last year: ";
    cin >> activities;

    if (age < 0 || activities < 0) {
        cout << "Error: Age and number of activities cannot be negative." << endl;
        return 1;
    }
    if (age <= 6) {
        Fee = 5.0;
        reductionPerAct = 0.75;
    } else if (age <= 12) {
        Fee = 10.0;
        reductionPerAct = 1.25;
    } else if (age <= 18) {
        Fee = 15.0;
        reductionPerAct = 2.00;
    } else {
        Fee = 25.0;
        reductionPerAct = 2.00;
    }
    totalReduction = activities * reductionPerAct;
    finalFee = Fee - totalReduction;
    if (finalFee < 1.0) {
        finalFee = 1.0;
    }
    cout << "The total membership fee is: $" << finalFee << endl;
    return 0;
}