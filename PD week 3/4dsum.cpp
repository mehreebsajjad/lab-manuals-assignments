#include <iostream>
using namespace std;

main()
{
int dig,sum=0,ld;
int x=0;

cout << "enter digit:";
cin >> dig;
while (x<4)
{
ld=dig%10;
cout <<" getting last didgit:" << ld << endl;

sum=sum+ld;
dig=dig/10;
cout << "removing last digit:" << dig << endl;
x=x+1;

}
cout << " sum of didits of " << dig << "is:" <<sum;
}