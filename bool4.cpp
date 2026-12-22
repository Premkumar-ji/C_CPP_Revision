// passed = 85>=50 = true -> 1
// !passed = not(true) -> 0
#include <iostream>
using namespace std;
int main()
{
    int score = 85;
    bool passed = (score >= 50);
    cout << passed << "\n"
         << !passed << "\n";
    return 0;
}