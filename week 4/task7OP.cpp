#include<iostream>
using namespace std;

void grade(int n);

main()
{
int n;
cout << "enter number:";
cin >> n;
grade(n);
}

void grade(int n)

{
if (n%2==0)
{
cout << "even";
}
if (n%2!=0)
{
cout << "odd";
}
}