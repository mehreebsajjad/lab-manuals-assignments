#include<iostream>
using namespace std;
main()
{
    int n,po,pro=1;
    cout<< "enter a number: ";
    cin >> n;
    cout <<"enter power: ";
    cin >> po;
    for(int i=0;i<po;i++)
       pro=pro*n;
       cout << pro;
    

}