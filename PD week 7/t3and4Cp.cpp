#include <iostream>
using namespace std;
bool PC(int a);
int prinomial(int n);
main()
{
    int n;
    cout << "enter a number: ";
    cin >> n;
    cout << prinomial(n);
}
bool PC(int a)
{

    if (a <= 1)
        return false;

    for (int i = 2; i <= a / 2; i++)
    {
        if (a % i == 0)
            return false;
    }
    return true;
}
int prinomial(int n)
{
    int pro = 1;
    int counter = 0;
    int currentnum = 2;
  while (counter<n){
    if (PC(currentnum))
    {
        pro = pro * currentnum;
        counter++;
    }
    
    currentnum++;
}
    return pro;
}