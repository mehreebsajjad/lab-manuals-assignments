#include <iostream>

using namespace std;

main()
 {
    int num;
int reversedNum=0;
    
    cout << "enter number:";
    cin >> num;
int i=0;
    while (i<3)
 {
        int digit = num % 10;
cout << "last digit:" << digit << endl ;
        reversedNum = reversedNum * 10 + digit;
cout <<"reverse number:" <<reversedNum << endl ;
        num /= 10;
cout << "num is:"<<num << endl;
i=i+1;
    
}
 if(num==reversedNum)
{
cout << "number is symmetric";
}
else
{
cout << "number is not symmetric";
}
}
    


