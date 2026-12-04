#include <iostream>
#include <iomanip> 
using namespace std;

void calculatePercentages(int n);

main()
{
    int n;
    cout << "Enter count of numbers (n): ";
    cin >> n;

    calculatePercentages(n);

    
}

void calculatePercentages(int n)
{
    
    float count1 = 0, count2 = 0, count3 = 0, count4 = 0, count5 = 0;

    for (int i = 1; i <= n; i++)
    {
        int num;
        cout << "num: " << i;
        cin >> num;

        if (num < 200)
        {
            count1++;
        }
        else if (num >= 200 && num <= 399)
        {
            count2++;
        }
        else if (num >= 400 && num <= 599)
        {
            count3++;
        }
        else if (num >= 600 && num <= 799)
        {
            count4++;
        }
        else if (num >= 800)
        {
            count5++;
        }
    }

    
    float p1 = (count1 / n) * 100;
    float p2 = (count2 / n) * 100;
    float p3 = (count3 / n) * 100;
    float p4 = (count4 / n) * 100;
    float p5 = (count5 / n) * 100;

    
    cout << fixed << setprecision(2);
    cout << p1 << "%" << endl;
    cout << p2 << "%" << endl;
    cout << p3 << "%" << endl;
    cout << p4 << "%" << endl;
    cout << p5 << "%" << endl;
}