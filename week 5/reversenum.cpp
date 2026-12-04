#include <iostream>
using namespace std;

int reverseno(int num);
main()
{
    int num;
    cout << "enter a number: ";
    cin >> num;
    cout << reverseno(num);
}
int reverseno(int num)
{
    int i = 0;
    int ld, rn=0;
    while (i <= num)
    {

            ld = num % 10;
            rn = (rn*10) + ld;
            num = num / 10;
            i = i + 1;
    }
    return rn;
}