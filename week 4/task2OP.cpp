#include <iostream>
using namespace std;

void equi(float i);

main()
{
float i;
cout << "Enter value in inches:";
cin >> i;
equi(i);
}

void equi(float i)
{
float f=(1.0/12)*i;
cout << "value in foot:" << f;
}