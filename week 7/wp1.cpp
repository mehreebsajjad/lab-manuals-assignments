#include <iostream>
using namespace std;

main()
{
    char character='a';
    while((character != 'n') && (character != 'N'))
    {
    cout << "i am happy" << endl;
    cout <<"enter n to exit:";
    cin >> character;
    }
}