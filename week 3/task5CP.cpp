#include <iostream>
using namespace std;
main()
{
    int m, i, e;
    float a;
    cout << "matric:";
    cin >> m;
    cout << "inter:";
    cin >> i;
    cout << "ecat:";
    cin >> e;
    a = (m /1100.0 *10) + (i / 550.0 *40) + (e/ 400.0 * 50);
    cout << "aggregate: " << a << "%";
}