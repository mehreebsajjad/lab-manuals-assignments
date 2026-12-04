#include <iostream>
using namespace std;
int gcd(int num1, int num2);
int lcm(int num1, int num2);

main()
{
    int num1, num2;
    cout << "enter 1st digit:";
    cin >> num1;
    cout << "enter 2nd digit:";
    cin >> num2;

    cout << "lcm: " << lcm(num1, num2) << endl;
    cout << "gcd: " << gcd(num1, num2);
}
int gcd(int num1, int num2)
{
    int gcd = 1;
    int loopcounter = (num1 <= num2) ? num1 : num2;
    for (int i = 1; i <= loopcounter; i++)
    {
        if ((num1 % i == 0) && (num2 % i == 0))
        {
            gcd = i;
        }
    }
    return gcd;
}
int lcm(int num1, int num2)
{
    return (num1 * num2) / gcd(num1, num2);
}