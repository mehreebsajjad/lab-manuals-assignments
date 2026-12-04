#include<iostream>
using namespace std;

void stickers(int n);

int main()
{
int n;
cout << "enter side length of cube:";
cin >> n;
stickers(n);
}

void stickers(int n)
{
int s=n*n*6;
cout << "stickers required are:" << s;
}