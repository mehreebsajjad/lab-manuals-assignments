#include <iostream>
using namespace std;

// Function to calculate and return the Collatz sequence cycle length
int collatzLength(int n) {
    int length = 0;
    
    while (n != 1) {
        length++; // Count the current number
        
        if (n % 2 == 0) {
          cout << ( n = n / 2)<< endl;     // If even, divide by 2
        } else {
           cout << (n = 3 * n + 1)<< endl; // If odd, multiply by 3 and add 1
        }
    }
    
    length++; // Count the final '1' in the sequence
    return length;
}

int main() {
    int n;
    cout << "Enter an integer n: ";
    cin >> n;
    
    int result = collatzLength(n);
    cout << "Cycle length: " << result << endl;
    
    return 0;
}