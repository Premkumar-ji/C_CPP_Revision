#include<iostream>
using namespace std;
int main(){
    int i=1;
    int count = 0;
    while (i<=4)
    {
        count+=i;
        i+=1;
    }
    cout<<"total = " << count<<"\n";

    return 0;

}

// i=1: 1<=4 true, count = count + i =1
// i=2: 2<=4 true, count = count + i =3
// i=3: 3<=4 true, count = count + i =6
// i=4: 4<=4 true, count = count + i =10

// i=5: 5>0 false, loop ends