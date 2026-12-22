// (5 > 3 || 2 == 3) =true or false -> true ->1
// / !(5 > 3) = not(true)-> false ->0
//  (4 >= 4) = ture -> 1
#include <iostream>
using namespace std;
int main()
{
    cout << (5 > 3 || 2 == 3) << "\n";
    cout << !(5 > 3) << "\n";
    cout << (4 >= 4) << "\n";
} // namespace std
