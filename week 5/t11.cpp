#include <iostream>
using namespace std;


string getones(int num);
string teens(int num);
string gettens(int num);
void cntt(int num);

main()
{
int num;
cout << "enter a number:";
cin >> num;
cntt(num);
}

string getones(int num)
{
if (num==1) return "one" ;
if (num==2) return "two" ;
if (num==3) return "three" ;
if (num==4) return "four" ;
if (num==5) return "five" ;
if (num==6) return "six" ;
if (num==7) return "seven" ;
if (num==8) return "eight" ;
if (num==9) return "nine" ;
}
string teens(int num)
{
if (num==10) return "ten" ;
if (num==11) return "eleven" ;
if (num==12) return "twelve" ;
if (num==13) return "thirteen" ;
if (num==14) return "fourteen" ;
if (num==15) return "fifteen" ;
if (num==16) return "sixteen" ;
if (num==17) return "seventeen" ;
if (num==18) return "eighteen" ;
if (num==19) return "nineteen" ;
}

string gettens(int num)
{
if (num==2) return "twenty" ;
if (num==3) return "thirty" ;
if (num==4) return "fourty" ;
if (num==5) return "fifty" ;
if (num==6) return "sixty" ;
if (num==7) return "seventy" ;
if (num==8) return "eighty" ;
if (num==9) return "ninety" ;
}

void cntt(int num)
{
if (num<1 || num>99)
{
cout <<"out of range" << endl;
}

if (num<10)
{
cout << getones(num);
}

else if (num>=10 && num<=19)
{
cout << teens(num);
}/
else
{
int tensdigit=num/10;
int onesdigit=num%10;
cout << gettens(tensdigit)+getones(onesdigit);
}
}
