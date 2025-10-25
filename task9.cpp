#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    float weight;
    float distance;
    float rate;
    float Charge;
    cout << "Enter the package weight (in kg): ";
    cin >> weight;
    cout << "Enter the shipping distance (in miles): ";
    cin >> distance;

    if (weight <= 0 || weight > 20) {
        cout << "Error: Invalid weight." << endl;
        cout << "Weight must be greater than 0 and no more than 20 kg." << endl;
        return 1;
    }
    if (distance < 10 || distance > 3000) {
        cout << "Error: Invalid distance." << endl;
        cout << "Distance must be between 10 and 3000 miles." << endl;
        return 1;
    }
    if (weight <= 2) {
        rate = 1.10f;
    } else if (weight <= 6) {
        rate = 2.20f;
    } else if (weight <= 10) {
        rate = 3.70f;
    } else {
        rate = 4.80f;
    }
    float shippingSegments = ceil(distance / 500.0f);
    Charge = shippingSegments * rate;

    cout << "The shipping charge is: $" << Charge << endl;

    return 0;
}