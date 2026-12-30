#include <iostream>
using namespace std;
bool isPrime(int n)
{
    if(n<2){
        return false;
    }
    bool primeCheck = true;
    for (int i = 2 ; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            primeCheck = false;
        }
    }
    return primeCheck;
}
int sumOfPrimes(int limit)
{
    if (limit < 2)
    {
        return 0;
    }
    int sum = 0;
    for (int i = 2; i <= limit; i++)
    {
        if (isPrime(i))
        {
            sum += i;
        }
    }
    return sum;
}
int main()
{
    cout << "Total sum of prime numbers between 0 to 10 = " << sumOfPrimes(10) << "\n";
}
// Prediction with working
// The function sumOfPrimes(10) adds all numbers from 2 to 10 which are prime.

// Prime numbers found:
// - 2 → Prime sum=0+2=2
// - 3 → Prime sum = 2+3 = 5
// - 4 → Not Prime sum =5
// - 5 → Prime sum=5+5=10
// - 6 → Not Prime sum = 10
// - 7 → Prime sum = 10+7 = 17
// - 8 → Not Prime sum = 17 
// - 9 → Not Prime sum = 17
// - 10 → Not Prime sum = 17
//  return sum = 17