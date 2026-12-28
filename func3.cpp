#include <iostream>
using namespace std;
bool isEven(int x)
{
    if (x % 2 == 0)
    {
        return true;
    }
    else
    {
        return false ;
    }
}
int main(){
    cout<<isEven(7)<<"\n";
    cout<<isEven(10)<<"\n";
}



// isEven(7): 7 % 2 = 1, 1 == 0 is false, returns 0
// isEven(10): 10 % 2 = 0, 0 == 0 is true, returns 1