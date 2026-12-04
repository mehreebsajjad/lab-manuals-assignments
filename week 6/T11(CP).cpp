#include <iostream>
using namespace std;
string speed(float s);
main()
{
    float s;

    cout << "enter speed:";
    cin >> s;

    string result = speed(s);
    cout << result;
}

string speed(float s)
{
    if (s <= 10)
        return ("slow");
    else if (s > 10 && s <= 50)
        return ("average");
    else if (s > 50 && s <= 150)
        return ("fast");
    else if (s > 150 && s <= 1000)
        return ("ultra fast");
    else
        return ("extreemly fast");
}