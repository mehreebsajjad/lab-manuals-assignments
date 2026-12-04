#include<iostream>
using namespace std;

void add();

main()
{
add();


}

void add()
{
int a,b;
cout << "enter first number:";
cin >> a;
cout << "enter second number:";
cin >> b;
int sum=a+b;
cout << "sum:" << sum;
}
