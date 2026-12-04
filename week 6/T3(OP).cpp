#include <iostream>
using namespace std;

float perimeter(float y, char ch);

char ch;
float x;
float p;
main()
{
    cout << "enter s for square , c for circle , t for triangle , h for regular hexagon : ";
    cin >> ch;
    cout << "enter value:";
    cin >> x;
    cout << "The Perimeter is :";
    float result = perimeter(x, ch);
    cout << result;
}

float perimeter(float y, char ch)
{
    if (ch == 's')
        return 4 * y;
    else if (ch == 'c')
        return 6.28 * y;
    else if (ch == 't')
        return 3 * y;
    else
        return 6 * y;
}
