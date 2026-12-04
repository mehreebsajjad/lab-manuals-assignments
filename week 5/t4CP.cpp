#include<iostream>
#include<cmath>
using namespace std;
main()
{
    int a,b;
    float c,h;
    cout <<"enter horizontal distance in feet:";
    cin >> a;
    cout << "enter angle of elevation in degrees:";
    cin >>b;
    c=b/57.2958;
    h=a*tan(c);
    cout << "height of tree is:" << h ;

    
}
