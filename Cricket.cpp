#include <iostream>
using namespace std;
int main()
{
    int age = 15;
    bool hasTicket = true;
    if (age >= 18 || hasTicket)
    {
        cout << "Enter" << "\n";
    }
    else
        cout << "Denied" << "\n";

    hasTicket = false;
    if (age >= 18 || hasTicket)
    {
        cout << "Enter" << "\n";
    }
    else
        cout << "Denied" << "\n";
        
        return 0;
}

// for first if age>=18 (false) or hasTicket (true) so print Enter
// for second if age>=18 (false) or hasTicket(false) so print Denied