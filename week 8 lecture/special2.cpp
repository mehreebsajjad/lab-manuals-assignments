
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n; // Reads the input number (e.g., 3 or 1)

    // Loop through all 4-digit numbers from 1111 to 9999
    for (int num = 1111; num <= 9999; num++)
    {
        int temp = num;
        bool isSpecial = true;

        while (temp != 0)
        {
            int ld = temp % 10; // Extract the last digit
            
            // Check for division by zero, or if the input 'n' is not divisible by the digit
            if (ld == 0 || n % ld != 0)
            {
                isSpecial = false;
                break; // Stop checking this number if it fails
            }
            
            temp = temp / 10; // Remove the last digit
        }

        // If it passed the check for all its digits, print the number
        if (isSpecial)
        {
            cout << num << " ";
        }
    }

    cout << endl;
    return 0;
}