#include<iostream>
using namespace std;

void fuel(float d);

main()
{
float d;
cout << "enter distance:";
cin >> d;
fuel(d);
}

void fuel(float d)
{
float f=d*10;
cout << "the amount of fuel needed is :" << f;
}
