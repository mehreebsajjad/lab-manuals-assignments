#include <iostream>
using namespace std;

int addition(int num, int sum, int f);
main()
{
    int num, sum = 0, result, f;
    cout << "enter a number:";
    cin >> num;
    cout << "enter frquency: ";
    cin >> f;
    result = addition(num, sum, f);
    cout << "frequency: : " << result;
}
int addition(int num, int sum, int f)
{
    int c = 0;
    while (num != 0)
    {
        int ld = num % 10;
        if (ld == f)
            c = c + 1;
        num = num / 10;
        sum = sum + ld;
    }
    return c;
}
