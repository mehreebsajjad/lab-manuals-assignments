#include <iostream>
#include <string>
using namespace std;

// Function prototype
string calculateCost(float budget, string category, int numPeople);

int main() {
    float budget;
    string category;
    int numPeople;

    cout << "Enter the budget: ";
    cin >> budget;
    cout << "Enter the category (VIP/Normal): ";
    cin >> category;
    cout << "Enter the number of people in the group: ";
    cin >> numPeople;

    string result = calculateCost(budget, category, numPeople);
    cout << result << endl;

    return 0;
}

// Function definition
string calculateCost(float budget, string category, int numPeople) {
    float transportPercentage = 0.0;

    // Determine percentage spent on transport based on group size
    if (numPeople >= 1 && numPeople <= 4) {
        transportPercentage = 0.75;
    } else if (numPeople >= 5 && numPeople <= 9) {
        transportPercentage = 0.60;
    } else if (numPeople >= 10 && numPeople <= 24) {
        transportPercentage = 0.50;
    } else if (numPeople >= 25 && numPeople <= 49) {
        transportPercentage = 0.40;
    } else if (numPeople >= 50) {
        transportPercentage = 0.25;
    }

    // Money left after paying for transport
    float remainingBudget = budget - (budget * transportPercentage);

    // Calculate total ticket price for all people
    float ticketPricePerPerson = 0.0;
    if (category == "VIP" || category == "vip") {
        ticketPricePerPerson = 499.99;
    } else {
        ticketPricePerPerson = 249.99;
    }
    
    float totalTicketCost = ticketPricePerPerson * numPeople;

    // Check if money is enough
    if (remainingBudget >= totalTicketCost) {
        float left = remainingBudget - totalTicketCost;
        return "Yes! You have " + to_string(left) + " leva left.";
    } else {
        float needed = totalTicketCost - remainingBudget;
        return "Not enough money! You need " + to_string(needed) + " leva.";
    }
}