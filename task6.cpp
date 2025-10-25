#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float price_of_package = 99.0;

    int quantity;
    double discount = 0.0;
    double totalCost;

    cout << "Enter the number of units sold: ";
    cin >> quantity;

    if (quantity <= 0) {
        cout << "Error: The number of units must be greater than 0." << endl;
        return 1;
    }

    if (quantity >= 100) {
        discount = 0.50;
    } else if (quantity >= 50) {
        discount = 0.40;
    } else if (quantity >= 20) {
        discount = 0.30;
    } else if (quantity >= 10) {
        discount = 0.20;
    }
    totalCost = (quantity * price_of_package) * (1.0 - discount);
    cout << "The total cost of the purchase is: $" << totalCost << endl;

    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
