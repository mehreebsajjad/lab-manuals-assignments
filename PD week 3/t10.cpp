#include <iostream>
using namespace std;

main()
{
int numbers[15],i,sum=0,mul=1;
for (i=1;i<=5;i++)
{
cout <<"enter number " << i << ":";
cin >> numbers[i];
}


for(i=1;i<=5;i++)
{
sum=sum+numbers[i];
}
cout << "sum of first five numbers is: "<< sum << endl;

for(i=6;i<=10;i++)
{
mul=mul*numbers[i];
}
cout << "multiplication of next five numbers is: "<< mul<< endl;

int sub=numbers[11];
for(i=12;i<=15;i++)
{
sub=sub-numbers[i];
}
cout << "subtraction of lasr five numbers is: "<< sub << endl;

int final=(mul+sum)-sub;
cout << " final:"<< final ;




}