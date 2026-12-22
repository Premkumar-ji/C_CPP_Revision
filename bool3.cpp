// age>=18 prints 0
// age>=13&& age<=19 prints 1 because both the condition is true
#include <iostream>
using namespace std;
int main()
{
    int age = 17;
    cout << (age >= 18) << "\n"
         << (age >= 13 && age <= 19) << "\n";
    return 0;
}