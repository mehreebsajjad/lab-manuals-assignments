#include<iostream>
using namespace std;
main()
{
    char alpha;
    cout << "enter Alphabet: ";
    cin >> alpha;
    if (alpha>='A' && alpha<='Z')
    cout << "u have entered a capital " << alpha ;
else if (alpha>='a' && alpha<='z')
cout << "u have entered a small : " << alpha;
}