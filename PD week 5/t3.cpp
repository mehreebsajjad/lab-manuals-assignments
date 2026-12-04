#include<iostream>
using namespace std;
main()
{
char t;
float p,pt;
cout <<"enter type of vehicle (M,E,S,V,T): ";
cin >>t;
cout <<"price: ";
cin >> p;

if(t=='E')
{
float ta=p*(8.0/100);
cout << ta << endl;
float fp=p+ta;
cout << "price after tax: " << fp;

}
else if(t=='M')
{
float ta=p*(6.0/100);
cout << ta << endl;
float fp=p+ta;
cout << "price after tax: " << fp;
}
else if(t=='S')
{
float ta=p*(10.0/100);
cout << ta << endl;
float fp=p+ta;
cout << "price after tax: " << fp;
}
else if(t=='V')
{
float ta=p*(12.0/100);
cout << ta << endl;
float fp=p+ta;
cout << "price after tax: " << fp;
}
else if(t=='T')
{
float ta=p*(15.0/100);
cout << ta << endl;
float fp=p+ta;
cout << "price after tax: " << fp;
}
}

