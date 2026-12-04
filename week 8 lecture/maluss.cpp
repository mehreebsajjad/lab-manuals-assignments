#include <iostream>

using namespace std;

// --- Part (a): Function to check if a number is a Malus number ---
bool isMalus(int num) {
    if (num < 0) return false;
    
    int original = num;
    int digits[10];
    int count = 0;
    
    // Step 1: Extract digits and store them in the array
    int temp = num;
    while (temp > 0) {
        digits[count] = temp % 10; // Get the last digit
        count++;                   // Increment digit count
        temp /= 10;                // Remove the last digit
    }
    
    int sum = 0;
    
    // Step 2: Loop backward through the array to read digits from left to right
    for (int i = count - 1; i >= 0; i--) {
        int digit = digits[i];
        int position = count - i; // Calculates 1-based position from the left
        
        // Step 3: Manual power calculation (no pow() function used)
        int powerResult = 1;
        for (int p = 0; p < position; p++) {
            powerResult *= digit;
        }
        
        sum += powerResult;
    }
    
    // Step 4: Check if the final sum matches the original number
    return (sum == original);
}

// --- Part (b): Function to find the average of Malus numbers within a range ---
double averageMalus(int start, int end) {
    int count = 0;
    int totalSum = 0;
    
    // Loop through all integers within the given range (inclusive)
    for (int i = start; i <= end; i++) {
        if (isMalus(i)) {
            totalSum += i;
            count++;
        }
    }
    
    // Prevent division by zero if no Malus numbers are found
    if (count == 0) return 0.0;
    
    return (double)totalSum / count;
}

// --- Main Function with User Input ---
int main() {
    // Enable printing 'true' and 'false' instead of 1 and 0
    cout << boolalpha;
    
    // 1. Let the user test Part (a)
    cout << "=== Test Part (a): Check a Single Number ===" << endl;
    int userNum;
    cout << "Enter a number to check if it's Malus: ";
    cin >> userNum;
    
    bool result = isMalus(userNum);
    cout << "isMalus(" << userNum << ") = " << result << endl;
    
    cout << endl;
    
    // 2. Let the user test Part (b)
    cout << "=== Test Part (b): Find Average in a Range ===" << endl;
    int startRange, endRange;
    cout << "Enter the start of the range: ";
    cin >> startRange;
    cout << "Enter the end of the range: ";
    cin >> endRange;
    
    double avgResult = averageMalus(startRange, endRange);
    cout << "averageMalus(" << startRange << ", " << endRange << ") = " << avgResult << endl;
    
    return 0;
}