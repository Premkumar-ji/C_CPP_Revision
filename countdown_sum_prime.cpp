#include <iostream>
using namespace std;
int main()
{
    int n = 10;
    int total = 0;
    while (n > 1)
    {
        bool isPrime = true;
        int divisor = 2;
        while (divisor <= (n / 2))
        {
            if (n % divisor == 0)
            {
                isPrime = false;
                break;
            }
            divisor++;
        }
        if (isPrime)
        {
            cout << n << " "  ;
            total += n;
        }
        n--;
    }
    cout <<"\n" "total of divisor = " << total << "\n";
    return 0;
}

// n	n/2	Divisors tested	Result
// 10	5	2 (10%2=0)	not prime
// 9	4	2 (1), 3 (0)	not prime
// 8	4	2 (0)	not prime
// 7	3	2 (1), 3 (1)	prime, total = 7
// 6	3	2 (0)	not prime
// 5	2	2 (1)	prime, total = 12
// 4	2	2 (0)	not prime
// 3	1	none (loop doesn't run)	prime, total = 15
// 2	1	none (loop doesn't run)	prime, total = 17