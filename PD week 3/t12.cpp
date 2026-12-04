#include <iostream>
using namespace std;
main()
{
    int a,w,h;
    cout << "number of square meters u can paint";
    cin >> a;
    cout <<"width of singl wall";
    cin >> w;
    cout <<"heigt of singl wall";
    cin >> h;
    cout << "number of walls u can paint:"  << a/(w*h);
}