#include<iostream>
using namespace std;
main()
{
    int r,a;
    cout<<"enter range: ";
    cin >> r;
    for (int i=1;i<=r;i++)
    if(i%4==0)
     {a=i*10;
    cout << a <<",";
     }
else
{
    a=i;
    cout << a <<",";
     }


}