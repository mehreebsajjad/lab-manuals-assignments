#include <iostream>
using namespace std;

float cinema(string s, int r, int c);

main()
{
    string s;
    int r, c;

    cout << "enter screeming type( premiere/normal/ultra):";
    cin >> s;
    cout << "enter number of rows:";
    cin >> r;
    cout << "enter number of columns:";
    cin >> c;

    float result = cinema(s, r, c);
    cout << result;
}

float cinema(string s, int r, int c)
{
    if (s == "premiere")
        return (r * c * 12.00);
    else if (s == "normal")
        return (r * c * 7.50);
    else
        return (r * c * 5.00);
}