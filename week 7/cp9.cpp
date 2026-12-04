#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double money;
    int targetYear;

    cin >> money;
    cin >> targetYear;

    int age = 18;
    double totalSpent = 0.0;

    for (int currentYear = 1800; currentYear <= targetYear; currentYear++) {
        if (currentYear % 2 == 0) {
            totalSpent += 12000;
        } else {
            totalSpent += 12000 + (50 * age);
        }
        age++; // Ivan gets older each year
    }

    cout << fixed << setprecision(2);

    if (money >= totalSpent) {
        double remaining = money - totalSpent;
        cout << "Yes! He will live a carefree life and will have " << remaining << " dollars left." << endl;
    } else {
        double needed = totalSpent - money;
        cout << "He will need " << needed << " dollars to survive." << endl;
    }

    return 0;
}