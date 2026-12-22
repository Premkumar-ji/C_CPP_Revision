//(5>3) print 1
//(2==3) print 0
//(5>3 && 2==3) print 0
// true prints 1 and false prints 0; "&&"" checks if both the condition is true then true else false
#include <iostream>
using namespace std;
int main()
{
    cout << (5 > 3) << "\n";
    cout << (2 == 3) << "\n";
    cout << (5 > 3 && 2==3) << "\n";
    return 0;
}