#include <iostream>
using namespace std;

void discount(string day, float amount);

main()
{
string day;
float amount;

while ( true)
{
cout << endl;
cout << "Enter day of purchase:";
cin >> day;
cout << " Enter total purchase amount:";
cin >> amount;
discount(day,amount);
}
}

void discount(string day, float amount)

{
if (day=="sunday")
{
float discount;
discount=(amount/100)*90;
cout << "payable amount:"  << discount ;
}
if ( day!= "sunday")
{
float discount;
discount=(amount/100)*95;
cout << "payable amount:"  << discount ;

}
}
