#include <iostream>
#include <string>

using namespace std;

string calculatePoolState(int V, int P1, int P2, float H) 
{
    float totalFlowRate = P1 + P2;
    float waterContributed = totalFlowRate * H;
    
   
    if (waterContributed <= V) {
        
        int poolPercent = (waterContributed*100 /V);
        int pipe1Percent = (P1*100)/(P1+P2);
        int pipe2Percent = (P2*100)/(P1+P2);
        
        return "The pool is " + to_string(poolPercent) + "% full. Pipe 1: " + 
               to_string(pipe1Percent) + "%. Pipe 2: " + to_string(pipe2Percent) + "%.";
    } else {
       
        float timeToFill = (float)V / totalFlowRate;
        float overflowHours = H - timeToFill;
        float overflowAmount = waterContributed-V ;
        
        return "For " + to_string(overflowHours) + " hours the pool overflows with " + 
               to_string(overflowAmount) + " liters.";
    }
}

int main() {
    int V, P1, P2;
    float H;

    cout << "Enter volume of the pool in liters: ";
    cin >> V;
    cout << "Enter flow rate of the first pipe per hour: ";
    cin >> P1;
    cout << "Enter flow rate of the second pipe per hour: ";
    cin >> P2;
    cout << "Enter hours that the worker is absent: ";
    cin >> H;

    string result = calculatePoolState(V, P1, P2, H);
    cout << result << endl;

    return 0;
}