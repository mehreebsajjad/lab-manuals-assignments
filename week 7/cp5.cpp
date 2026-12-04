#include <iostream>
using namespace std;

int addition(int num, int sum);
main()
{
    int num,sum=0,result;
    cout  << "enter a number:";
    cin >> num;
    result=addition(num,sum);
    cout << result;



}
int addition(int num, int sum)
{
        while(num!=0)
    {
        int ld=num%10;
        num=num/10;
        sum=sum+ld;
        
    }
    return sum;
}