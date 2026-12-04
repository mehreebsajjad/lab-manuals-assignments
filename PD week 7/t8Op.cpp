#include<iostream>
using namespace std;
main()
{
    int r;
    cout << "enter rowas:";
    cin >> r;
  for (int i=r;i>=0;i--)
  {
    for(int x=1; x<=i ; x++)
    {
        cout << "*";
    
    }
    cout << endl;
  }


}