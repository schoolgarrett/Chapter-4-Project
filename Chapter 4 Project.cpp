#include <iostream>
#include <iomanip>
#include <cmath> // Required for ceil()

using namespace std;

int main() {
    double weight, distance, rate, totalCost;

    // 1. Input and Validation
    cout << "Enter the weight of the package (kg): ";
    cin >> weight;
    if (weight <= 0 || weight > 20) {
        cout << "Error: Weight must be greater than 0 and no more than 20 kg." << endl;
        return 1;
    }

    cout << "Enter the distance to be shipped (miles): ";
    cin >> distance;
    if (distance < 10 || distance > 3000) {
        cout << "Error: Distance must be between 10 and 3000 miles." << endl;
        return 1;
    }

    // 2. Determine Rate based on Weight
    if (weight <= 2) {
        rate = 1.10;
    }
    else if (weight <= 6) {
        rate = 2.20;
    }
    else if (weight <= 10) {
        rate = 3.70;
    }
    else {
        rate = 4.80;
    }

    // 3. Calculate Cost
    // ceil(distance / 500.0) gives the number of 500-mile segments
    totalCost = rate * ceil(distance / 500.0);

    // 4. Output Result
    cout << fixed << setprecision(2);
    cout << "Shipping Charges: $" << totalCost << endl;

    return 0;
}