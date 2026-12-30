#include <iostream>
using namespace std;
bool isPrime(int n)
{
    if(n<=1) return false;
    for (int i = 2; i <= (n / 2); i++)
    {
        if (n % i == 0){
            return false;
        }
    }
    return true;
}
int main()
{
    cout << isPrime(4)<<"\n";
    cout << isPrime(7)<<"\n";
    cout << isPrime(9)<<"\n";
    return 0;
}
// 1. isPrime(4)
// Iteration	Condition	Result
// i = 2	2 <= 2	4 % 2 = 0
// Loop ends	return 0  Not Prime
// Output: 0 ( not Prime)

// 2. isPrime(7)
// Iteration	Condition	Result
// i = 2	2 <= 3	7 % 2 ≠ 0
// Loop ends	3 < 3 is false	return 1
// Output: 1 (Prime)

// 3. isPrime(9)
// Iteration	Condition	Result
// i = 2	2 <= 4	9 % 2 ≠ 0
// i = 3	3 <= 4	9 % 3 = 0
// Loop ends	return 0	Not Prime
// Output: 0 (Not Prime)
// Final Output
// 1
// 0