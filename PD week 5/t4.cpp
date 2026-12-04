#include<iostream>
using namespace std;
main()
{
    int w ,nh,d;
    cout << "enter hours needed: ";
    cin >> nh;
    cout << "days: ";
    cin >> d;
    cout << "workers:";
    cin >> w;
    float D=(d*0.9)*(10*w);
    cout << "hours available: " << D;
    if (D>=nh)
    cout<< "yes!" <<D-nh << "hours left";
    else
    cout << "not enough time!" << nh-D;
}