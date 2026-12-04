#include <iostream>
#include <cmath>
using namespace std;
int ab(double n);
main()
{
    double n;
    cout << "enter a number:";
    cin >> n;
    cout << ab(n);
}
int ab(double n)
{
    int count = 0;
    if (n < 0)
        return -1;
    else
    {

        while (n >= 2)
        {
            n = sqrt(n);
            count++;
        }
        return count;
    }
}