#include<iostream>
using namespace std;

void add(int a,int b);
void mul(int a,int b);
void divi(int a,int b);
void sub(int a,int b);
main()
{ 
int a,b;
char op;
while (true)
{
cout << endl;
cout <<"enter first number:";
cin >> a;
cout <<"enter second number:";
cin >> b;
cout << "enter operation to perform:(+,-,*,/)";
cin >> op;
if (op=='+')
{
add(a,b);
}
if (op=='*')
{
mul(a,b);
}
if (op=='/')
{
divi(a,b);
}
if (op=='-')
{
sub(a,b);
}
}
}

void add(int a, int b)
{
cout <<"sum of two numbers is:" << a+b;
}
void mul(int a, int b)
{
cout <<"multiplication of two numbers is:" << a*b;
}
void divi(int a, int b)
{
cout <<"division of two numbers is:" << a/b;
}
void sub(int a, int b)
{
cout <<"subtraction of two numbers is:" << a-b;
}
