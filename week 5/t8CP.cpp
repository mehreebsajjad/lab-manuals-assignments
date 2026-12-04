#include <iostream>
using namespace std;

void eo(int num);

main()
{
int num;

cout << "enter a number";
cin >> num;
eo(num);
}

void eo(int num)
{
int sum=0;
int i;
i=0;
while(i<5)
{
int ld=num%10;
cout << "getting last digit:" << ld << endl;
 sum=sum+ld;
cout << "sum till now:" <<sum << endl;
num=num/10;
cout << "after removing last didgit:" << num << endl;

i=i+1;
}
if (sum%2==0)
{
cout <<"number is evenish";
}
else
{
cout <<"number is oddish";
}
}











