#include<iostream>
using namespace std;
int main(){
    int n = 7;
    int d=2;
    bool isPrime = true;
    while(d<n){
        if(n%d==0){
            isPrime = false;

            break;
        }
        d++;
    }
    if (isPrime==1)
    {
        cout<<"prime number"<<"\n";
    }
    else {
        cout<<"not a prime number"<<"\n";
    }
    
    return 0;
}

// n=7 : d= 2 <7/2 -> 7%2=1 !==0 , d++=3
// n=7 : d= 3 <7/3 -> 7%2=1 !==0 , d++=4
// n=7 : d= 4 <7/4 -> 7%2=3 !==0 , d++=5
// n=7 : d= 5 <7/5 -> 7%2=2 !==0 , d++=6
// n=7 : d= 6 <7/6 -> 7%2=1 !==0 , d++=7
//prints prime number { isPrime = true}
//loop ends 
