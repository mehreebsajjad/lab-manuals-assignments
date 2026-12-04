#include <iostream>
using namespace std;
main()
{
    int doc = 7, d, p, tp = 0, ut,utp=0;
    cout << "enter number of days: ";
    cin >> d;
    for (int i = 1; i <= d; i++)
    {
        if ((i % 3 == 0) && (utp>tp))
            doc++;
        cout << "Number of patients who visited hospital on day : " << i << " ";
        cin >> p;
        if (p <= doc)
            tp=tp+p;
        else
            {
                tp=tp+doc;
                ut = p - doc;
            utp=utp+ut;}
        
    } 
    cout <<"tp: " << tp;
    cout << "utp: "<< utp;
}