#include <iostream>
using namespace std;
int main()
{
    int total = 0;
    for (int i = 2; i <= 20; i += 2)
    {
        cout << i << " ";
        total += i;
    }
    cout << "\n"
            "total sum = "
         << total << "\n";
    return 0;
}

// i=2 <=20 (true) print i =2  , total = total + i (0 +2 )= 2  ,i=i+2=4
// i= 4<=20 (true) print i =  4, total = total + i ( 2+4 )= 6  ,i=i+2=6
// i=6 <=20 (true) print i =  6, total = total + i (6 +6 )=12   ,i=i+2=8
// i=8 <=20 (true) print i = 8 , total = total + i ( 12+ 8)=20   ,i=i+2=10
// i= 10<=20 (true) print i = 10 , total = total + i ( 20+ 10)=30   ,i=i+2=12
// i=12 <=20 (true) print i = 12 , total = total + i (30 + 12)=42   ,i=i+2=14
// i=14 <=20 (true) print i = 14 , total = total + i (42 + 14)= 56  ,i=i+2=16
// i=16 <=20 (true) print i = 16 , total = total + i ( 56+16 )=72   ,i=i+2=18
// i=18 <=20 (true) print i = 18 , total = total + i ( 72+ 18)=90   ,i=i+2=20
// i=20 <=20 (true) print i =  20, total = total + i (90 +20 )=110   ,i=i+2=22
// i=22<=20 (false) loop ends
// prints total = 110