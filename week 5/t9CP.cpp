#include <iostream>
#include <string>

using namespace std;

string timetravel(int h,int m);
main()
{
int h,m;
cout << "enter hours: " << endl;
cin >> h;
cout << "enter minutes: " << endl;
cin >> m;
cout <<timetravel(h,m);
}

string timetravel(int h,int m)
{
m=m+15;
if (m>=60)
{
h=h+1;
m=(m-60);

}
if (h>=24)
{
h=0;
}

return to_string(h)+ ":" +to_string(m);
}