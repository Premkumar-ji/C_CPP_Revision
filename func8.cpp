#include <iostream>
using namespace std;
bool isPrime(int n)
{

    if (n < 2)
    {
        return false;
    }
    bool primeConfirm = true;
    for (int j = 2; j <= n / 2; j++)
    {
        if (n % j == 0)
        {
            primeConfirm = false;
        }
    }
    return primeConfirm;
}
int countPrimes(int limit)
{
    int totalPrimeCount = 0;
    for (int i = 2; i <= limit; i++)
    {
        if (isPrime(i))
        {
            totalPrimeCount += 1;
        }
    }

    return totalPrimeCount;
}
int main()
{
    cout << countPrimes(10) << "\n";
    return 0;
}