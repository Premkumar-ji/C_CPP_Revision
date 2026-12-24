#include <iostream>
using namespace std;
int main()
{
    int number = 7;
    if (number % 2 == 0) {
        cout << "Even\n";
    } else {
        cout << "Odd\n";
    }
    
    number = 10;
    if (number % 2 == 0) {
        cout << "Even\n";
    } else {
        cout << "Odd\n";
    }
    return 0;
}
// number = 7: 7 % 2 = 1, 1 == 0 is false -> else -> Odd
// number = 10: 10 % 2 = 0, 0 == 0 is true -> if -> Even