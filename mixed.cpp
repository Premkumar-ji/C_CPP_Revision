// total / count = 17 / 5 = 3
// 17.0/5= 3.4

#include <iostream>
    using namespace std;
int main()
{
    int total = 17;
    int count = 5;
    cout << total / count <<"\n";
    cout << static_cast<double>(total) / count;
    return 0;
}