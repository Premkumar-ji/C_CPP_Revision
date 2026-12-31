
// Prediction:

// Sum = 3 + 8 + 1 + 9 + 4 = 25

// Average = 25 / 5 = 5.0

// Type rule: static_cast<double>(total) converts the integer into a double, allowing decimal division.

// Expected output:

// Total = 25
// Average = 5

#include <iostream>
using namespace std;
int main()
{
    int nums[5] = {3, 8, 1, 9, 4};
    int total = 0;
    for (int i = 0; i < 5; i++)
    {
        total += nums[i];
    }
    cout<<"Total = "<<total<<"\n";
    cout<<"Average = "<<static_cast<double> ((total)/5)<<"\n";
    return 0;
}