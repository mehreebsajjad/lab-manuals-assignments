#include<iostream>
using namespace std;
int harshad(int num);
string hr(int a);
main()
{
    int a;
    cout << "enter number: ";
    cin >> a;
    cout << hr(a);
    
}
    

int harshad(int num)
{
    int ld,sum=0;
while(num!=0)
    {
        ld=num%10;
        num=num/10;
        sum=sum+ld;
    }
    return sum;
}
string hr(int a)
{
if (a%(harshad(a)) == 0)
return "harshadd";
else
return "not harshad";

}