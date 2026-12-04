#include <iostream>
#include <cmath>
using namespace std;
main()
{
    int a, b, c, d;

    float r1, r2, r;
    cout << "enter a:";
    cin >> a;
    cout << "enter b:";
    cin >> b;
    cout << "enter c:";
    cin >> c;
    d = (b * b) - (4 * a * c);
    cout << "disc is :" << d;
    if (d == 0)
    {
        r = (-b / (2 * a));
        cout << "solution: x= " << r;
    }

    if (d > 0)
    {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);
        cout << "solutions: x=" << r1 << "x2=" << r2;
    }
   if (d <0)
{
float re1=(-b/(2*a));
float im1=sqrt(abs(d))/(2*a);
cout << "solution: x=" << re1 <<"+ i" << im1;

float re2=(-b/(2*a));
float im2=sqrt(abs(d))/(2*a);
cout << "solution: x=" << re1 <<"- i" << im1;
}




}
