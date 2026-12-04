#include<iostream>
using namespace std;

float fuel(float d);

main()
{
float d;
cout << "enter distance:";
cin >> d;
cout <<fuel(d);
}

float fuel(float d)
{
float f=d*10;
return f;

if (f<100)
return 100;

}
