#include<iostream>
using namespace std;

void add(int a,int b);

main()
{ 
int a,b;
char op;
cout <<"enter first number:";
cin >> a;
cout <<"enter second number:";
cin >> b;
cout << "enter operation to perform:";
cin >> op;
if (op=='+')
{
add(a,b);
}
}

void add(int a, int b)
{
cout <<"sum of two numbers is:" << a+b;
}
