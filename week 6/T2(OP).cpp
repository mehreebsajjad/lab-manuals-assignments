#include <iostream>
using namespace std;
int parity(int num);
int num, id, sum, i, result, a;
main()
{
    cout << "enter a number:";
    cin >> num;
    result = parity(num);
    cout << result;
}

int parity(int a)
{
    sum = 0; i = 0;
    while (i < 3)
    {
        id = a % 10;
        a = a / 10;
        sum = sum + id;
        i = i + 1;
    }

    if ((num % 2 == 0) && (sum % 2 == 0))
    {
        return 1;
    }
    else if ((num % 2 != 0) && (sum % 2 != 0))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}