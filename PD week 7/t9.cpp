#include <iostream>
using namespace std;
void ud(int r);
void ld(int r);
main()
{
    int r;
    cout << "enter number of rows: ";
    cin >> r;
    ud(r);
    ld(r);
}
void ud(int r)
{
    for (int a = 1; a <= r ; a++)
    {
        for (int b =1; b<=r-a ; b++)
        {
            cout << " ";
        }

            for (int c = 1; c <= a; c++)
            {
                cout << "*";
            }
        
        cout << endl;
    }
}
void ld(int r)
{
    for (int x = 1; x <= r ; x++)
    {
        for (int y =1; y<x ; y++)
        {
            cout << " ";
        }

            for (int z = r-x+1; z >=1; z--)
            {
                cout << "*";
            }
        
        cout << endl;
    }
}