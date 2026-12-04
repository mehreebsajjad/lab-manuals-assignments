
#include <iostream>
using namespace std;

int main()
{
    int temp, ld, num;
    
    for (int num = 1111; num <= 9999; num++)
    {
        temp = num;
        bool isSpecial = true; // Track if all digits work
        
        while (temp != 0)
        {
            ld = temp % 10;
            
            // If any digit is 0 or doesn't divide the number evenly, it's not special
            if (ld == 0 || num % ld != 0)
            {
                isSpecial = false;
                break; 
            }
            
            temp = temp / 10;
        }
        
        // Print the number only once if it passed the check for every digit
        if (isSpecial)
        {
            cout << num << endl;
        }
    }
}