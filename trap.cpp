// 10/4 = 2   int/int = int
// 10.0/4 = 2.5 double/int = double
#include <iostream>
using namespace std;
int main()
{
    int total = 10;
    int people = 4;
    double share = total / people;
    cout << share << "\n";
    double exact_share = static_cast<double>(total) / people;
    cout << exact_share << "\n";
    return 0;
}