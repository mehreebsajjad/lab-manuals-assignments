#include <iostream>
using namespace std;
main()
{
    int r;
    cout << "enter no of rows: ";
    cin >> r;
    for (int i = 1; i <= r; i++)
    {
        for (int x=1; x <= i; x++)
            {
                cout << "*" ;
            }
            cout << endl;
        }
}
