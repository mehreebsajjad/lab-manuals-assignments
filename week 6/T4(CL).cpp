#include <iostream>
using namespace std;

int greatest(int num1, int num2, int num3);

main()
{
    int num1, num2, num3;
    cout << "enter number 1:";
    cin >> num1;
    cout << "enter number 2:";
    cin >> num2;
    cout << "enter number 3:";
    cin >> num3;
    cout << "the greatest number among " << num1 << ", " << num2 << ", and " << num3 << " is : ";
    int result = greatest(num1, num2, num3);
    cout << result;
}

int greatest(int num1, int num2, int num3)
{
    if ((num3 > num1) && (num3 > num2))
        return num3;
    if ((num1 > num2) && (num1 > num3))
        return num1;
    if ((num2 > num1) && (num2 > num3))
        return num2;
}