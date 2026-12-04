#include <iostream>
#include <string>
using namespace std;

// Function prototype
float lowestPrice(int n, string period);

int main() {
    int kilometers;
    string period;

    cout << "Enter the number of kilometers: ";
    cin >> kilometers;
    cout << "Enter the period of the day (day/night): ";
    cin >> period;

    float price = lowestPrice(kilometers, period);
    cout << "Lowest price for " << kilometers << " kilometers: " << price << " EUR" << endl;

    return 0;
}

// Function definition
float lowestPrice(int n, string period) {
    // Train (100 km or more)
    if (n >= 100) {
        return n * 0.06;
    }
    // Bus (20 km to 99 km)
    else if (n >= 20) {
        return n * 0.09;
    }
    // Taxi (Less than 20 km)
    else {
        if (period == "day") {
            return 0.70 + (n * 0.79);
        } else {
            return 0.70 + (n * 0.90);
        }
    }
}