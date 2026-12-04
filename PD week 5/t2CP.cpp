#include<iostream>
#include<cmath>
using namespace std;
main()
{
   float l,w,h;
    string u;
    cout <<"height:";
    cin >> h;
    cout << "lenghth: ";
    cin >> l;
    cout << "width: ";
    cin >> w;
    cout << "unit(mm,cm,m,km)";
    cin >> u;
    float v=(l*w*h)/3.0;
    if(u=="mm")
    {
        double MM=v*pow(10,9);
        cout << MM;
    }
    else if  (u=="cm")
    {
        double CM=v*pow(10,6);
        cout << CM;
    }
    else if  (u=="m")
    {
        double M=v;
        cout << M;
    }
    else if (u=="km")
    {
    double KM=v*pow(10,-9);
    cout << KM;
    }


}