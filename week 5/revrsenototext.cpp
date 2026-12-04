#include <iostream>
using namespace std;

int reverseno(int num);
string getones(int rn);
string teens(int rn);
string gettens(int rn);
void cv(int rn);
int rn;
main()
{
    int num;
    cout << "enter a number between 1-99:";
    cin >> num;
    int cap=reverseno(num);
    cout << cap << endl;
    cv(cap);

}
int reverseno(int num)
{
    int i = 0;
    int ld, rn = 0;
    while (i <= num)
    {

        ld = num % 10;
        rn = (rn * 10) + ld;
        num = num / 10;
        i = i + 1;
    }
    return rn;
}
string getones(int rn)
{
    if (rn == 1)
        return "one";
    if (rn == 2)
        return "two";
    if (rn == 3)
        return "three";
    if (rn == 4)
        return "four";
    if (rn == 5)
        return "five";
    if (rn == 6)
        return "six";
    if (rn == 7)
        return "seven";
    if (rn == 8)
        return "eight";
    if (rn == 9)
        return "nine";
}
string teens(int rn)
{
    if (rn == 10)
        return "ten";
    if (rn == 11)
        return "eleven";
    if (rn == 12)
        return "twelve";
    if (rn == 13)
        return "thirteen";
    if (rn == 14)
        return "fourteen";
    if (rn == 15)
        return "fifteen";
    if (rn == 16)
        return "sixteen";
    if (rn == 17)
        return "seventeen";
    if (rn == 18)
        return "eighteen";
    if (rn == 19)
        return "nineteen";
}
string gettens(int rn)
{
    if (rn == 2)
        return "twenty";
    if (rn == 3)
        return "thirty";
    if (rn == 4)
        return "fourty";
    if (rn == 5)
        return "fifty";
    if (rn == 6)
        return "sixty";
    if (rn == 7)
        return "seventy";
    if (rn == 8)
        return "eighty";
    if (rn == 9)
        return "ninety";
}
void cv(int rn)
{
    if (rn < 10)
    {
        cout << getones(rn);
    }
    else if (rn >= 10 && rn <= 19)
    {
        cout << teens(rn);
    }
    else
    {
        int tens = rn / 10;
        int ones = rn % 10;
        cout << gettens(tens) + getones(ones);
    }
}
