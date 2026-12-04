#include <iostream>
using namespace std;
int dotc(int f, int a,int n);

main()
{
    int  n, a = 0, f;
    cout << "enter number of tringle:";
    cin >> n;
    cout << "number of dots :" << dotc( f,  a,n);

}
int dotc(int f, int a,int n)
{
    for (int i = 1; i <= n; i++)
    {
        f = a + i;
        a = f;
    }
    return f;
}
