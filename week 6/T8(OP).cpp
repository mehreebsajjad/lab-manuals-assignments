#include <iostream>
using namespace std;

float discount(int a, string d, string m);
main()
{
    int a;
    string d, m;
    cout << "enter total amout:";
    cin >> a;
    cout << "enter day:";
    cin >> d;
    cout << "enter month:";
    cin >> m;
    cout << "payable amout aftr discout : ";
    float result = discount(a, d, m);
    cout << result;
}

float discount(int a, string d, string m)
{
    if ((d == "sunday") && (m == "october" || m == "march" || m == "august"))
        return a * 0.90;
    else if (d == "monday" && (m == "november" || m == "december"))
        return a * 0.95;
    else
        return a;
}