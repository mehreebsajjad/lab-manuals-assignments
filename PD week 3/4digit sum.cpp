#include <iostream>
using namespace std;

main()
{
int num,ld,sum=0;

cout << "enter num:";
cin >> num;
while (num!=0)
{
ld=num%10;


sum=sum+ld;
num=num/10;

}
cout << "sum: " << sum;
}