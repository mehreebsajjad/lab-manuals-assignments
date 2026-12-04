#include <iostream>
using namespace std;
void fibonnaci(int n1, int n2,int num,int sum);
main()
{
    int n1=0,n2=1,num;
    int sum=0;
    cout <<"enter range";
    cin >> num;
fibonnaci( n1, n2, num,sum);
}

void fibonnaci(int n1, int n2,int num,int sum)
{
    for (int i=1;i<=num;i++)
    {
        cout << n1<< ",";
        sum=n1+n2;
        n1=n2;
        n2=sum;

    }
}