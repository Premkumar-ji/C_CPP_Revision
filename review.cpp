// 7.0/2 = 3.5
#include <iostream>
using namespace std;
int main()
{
    int apples = 7, boxes = 2;
    cout << static_cast<double>(apples) / boxes << "\n";
    double average = apples / boxes; // int / int -> 3, then stored as 3.0
    cout << average;
    return 0;
}