// a/b =4 c/d=4.5 a/d=4.5 c/b = 4.5
#include <iostream>
using namespace std;
int main()
{
    int a = 9, b = 2;
    double c = 9 , d = 2 ;
    cout << a / b << "\n"
         << c / d << "\n"
         << a / d << "\n"
         << c / b << "\n";
    return 0;
}