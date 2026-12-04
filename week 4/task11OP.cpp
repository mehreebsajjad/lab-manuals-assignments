#include<iostream>
using namespace std;
void name(string n);
main()
{
string n;
cout << "enter name:";
cin >> n;

name(n);
}

void name(string n)
{
while (true)
{
cout << n << endl;
}
}