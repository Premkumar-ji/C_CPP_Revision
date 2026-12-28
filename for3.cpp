// 7*1=7
// 7*2=14
// 7*3=21
// ::::::
// ::::::
// 7*10=70
#include <iostream>
using namespace std;
int main()
{
    for (int i = 1; i <= 10; i++)
    {
        cout << "7*" << i << "=" << 7 * i << "\n";
    }
    return 0;
}

// prediction : - 
// i=1: 1<=10 true, print 7*1=7
// i=2: 2<=10 true, print 7*2=14
// i=3: 3<=10 true, print 7*3=21
// i=4: 4<=10 true, print 7*4=28
// i=5: 5<=10 true, print 7*5=35
// i=6: 6<=10 true, print 7*6=42
// i=7: 7<=10 true, print 7*7=49
// i=8: 8<=10 true, print 7*8=56
// i=9: 9<=10 true, print 7*9=63
// i=10: 10<=10 true, print 7*10=70
// i=11: 11<=10 false, loop ends