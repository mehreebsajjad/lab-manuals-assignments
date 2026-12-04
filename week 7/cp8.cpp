#include <iostream>
using namespace std;
main()
{
    int age, m, t, money = 0, toy = 0, total = 0, mt = 0;
    cout << "enter your age :";
    cin >> age;

    cout << "enter price of washing machine:";
    cin >> m;

    cout << "enter the unit pric of each toy:";
    cin >> t;

    for (int i = 1; i <= age; i++)
    {
        if (i % 2 == 0)
        {
            money = money + 10;
            total = total + (money - 1);

            mt++;
        }
        else
        {
            toy = toy + 1;
        }
    }

    cout << "total number of toys:" << toy << endl;
    cout << "total amount for tos:" << toy * t << endl;
    cout << "total money " << mt << endl;
    cout << "total money after deduction:" << total << endl;

    int result = (total + (toy * t));
    cout << "final total svaings:" << result << endl;
    if (result > m)
    {
        cout << "yes u can buy machine" << endl;
        cout << "saved amount:" << result - m << endl;
    }
    else
    {
        cout << "no u can not buy machine" << endl;
        cout << "amount needed:" << m-result << endl;


    }
}