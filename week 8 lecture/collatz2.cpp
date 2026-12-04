#include <iostream>
using namespace std;

// Function to calculate the cycle length for a single number
int getCollatzLength(long long n) {
    int length = 1;
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        length++;
    }
    return length;
}

int main() {
    long long i, j;
    
    // Read pairs of integers until the end of input (EOF)
    while (cin >> i >> j) {
        long long start = i;
        long long end = j;
        
        // Handle cases where i is greater than j
        if (start > end) {
            swap(start, end);
        }
        
        int maxLength = 0;
        
        // Check every number in the range from start to end (inclusive)
        for (long long num = start; num <= end; num++) {
            int currentLength = getCollatzLength(num);
            if (currentLength > maxLength) {
                maxLength = currentLength;
            }
        }
        
        // Print in the required format: i j maxLength
        cout << i << " " << j << " " << maxLength << endl;
    }
    
    return 0;
}