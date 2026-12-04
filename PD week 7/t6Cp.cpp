#include <iostream>
#include<iomanip>
using namespace std;
main()
{
    int c, t, mb = 0, tr = 0, train = 0,m=0,truck=0,n=0;
    cout << "Enter count of cargo for transportation: ";
    cin >> c;
    for (int i = 1; i <= c; i++)
    {
        cout << "enter tonnage of cargo " << i << ": ";
        cin >> t;
        if (t <= 3)
            {mb=mb+t;
            m=m+1;}
        else if ((t > 3) && (t <= 11))
            {tr=tr+t;
            truck=truck+1;}
        else
            {train = train + t;
            n=n+1;}
        
    }
    int total = mb + tr + train;
    int tp = (mb * 200) + (tr * 175) + (train * 120);
    float avg= tp/total;
    cout << "average: " << avg << endl;
    cout << "total cargos: "<< total << endl;
    cout << fixed<<setprecision(2);
    float pmb=(mb*100)/total;
    cout << "pmb: " << pmb<< endl;
    float ptr=(tr*100)/total;
    cout << "ptr: " << ptr << endl;
    float ptrain=(train*100)/total;
    cout << "ptrain: " << ptrain<< endl;
}