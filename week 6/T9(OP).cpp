#include <iostream>
using namespace std;

string gendertitle(int a, char g);
main()
{
    int a;
    char g;

    cout << "enter your age:";
    cin >> a;
    cout << "enter your gender (m/f) : ";
    cin >> g;
    cout << "your personal title is :";
    string result = gendertitle(a, g);
    cout << result;
}

string gendertitle(int a, char g)
{
    if (a >= 16 && g == 'm')
        return ("Mr.");
    if (a < 16 && g == 'm')
        return ("Master.");
    if (a >= 16 && g == 'f')
        return ("Ms.");
    if (a < 16 && g == 'f')
        return ("Miss.");
}