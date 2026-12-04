#include<iostream>
using namespace std;


void add(int a,int b);

main()
{
add(2,3);
}

void add(int a,int b)
{
int sum=a+b;
cout << "sum:" << sum;
}