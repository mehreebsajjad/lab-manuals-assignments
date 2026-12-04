#include <iostream>
using namespace std;

int main() {
    int a, b;
    
    // Read input values for a and b
    while (cin >> a >> b) {
        bool found = false;
        
        // 4 nested loops to generate combinations of 4 numbers
        for (int n1 = a; n1 <= b; n1++) {
            for (int n2 = n1 + 1; n2 <= b; n2++) {
                for (int n3 = n2 + 1; n3 <= b; n3++) {
                    for (int n4 = n3 + 1; n4 <= b; n4++) {
                        // Print each combination of 4 numbers
                        cout << n1 << " " << n2 << " " << n3 << " " << n4 << endl;
                        found = true;
                    }
                }
            }
        }
        
        // If no combination was possible (e.g., range has fewer than 4 numbers)
        if (!found) {
            cout << "No" << endl;
        }
    }
    
    return 0;
}