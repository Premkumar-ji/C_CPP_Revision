
// 7 / 2  int/int = int; 7/2 = 3
//  7.0 / 2  double /int = double ; 7.0/2 = 3.5
// 'a' + 2  char (converted to int = 97)-> 97+2 = 99;
//  (7 / 2 == 3)  7/2 (int/int) = 3(int) == 3 -> true -> 1
#include<iostream>
using namespace std;
int main()
{

    cout << 7 / 2 << "\n";
    cout << 7.0 / 2 << "\n";
    cout << 'a' + 2 << "\n";
    cout << (7 / 2 == 3) << "\n";
    return 0;
}