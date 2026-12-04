#include <iostream>
using namespace std;
string numbers(int n1, int n2, int n3);
main()
{
    int n1, n2, n3;

    cout << "enter num1:";
    cin >> n1;
    cout << "enter num2 : ";
    cin >> n2;
    cout << "enter num3 :";
    cin >> n3;

    string result = numbers(n1, n2, n3);
    cout << result;
}

string numbers(int n1, int n2, int n3)
{
    if (n1 == n2 && n2 == n3)
        return ("yes");
    else
        return ("no");
}