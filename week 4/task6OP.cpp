#include<iostream>
using namespace std;

void grade(int m);

main()
{
int m;
cout << "enter your marks:";
cin >> m;
grade(m);
}

void grade(int m)
{
{
if (m>50)
{
cout << "pass";
}
if (m<=50)
{
cout << " fail";
}
}