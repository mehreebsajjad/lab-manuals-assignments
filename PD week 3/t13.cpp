#include <iostream>
using namespace std;

main() 
{
    int sum = 0; 
    int num,i=1;     
while (i<=5)
   {

    cout << "Enter " << i << " integer: ";
    cin >> num;
    sum += num;
    i=i+1;
   }

    
    cout << "Sum: " << sum << endl;

    
}