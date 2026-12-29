#include<iostream>
using namespace std;
int sumTo(int n){
    int total = 0;
    for (int i = n;i>0;i--){
        total += i;
    }
    return total;
}
int main(){
    cout<<sumTo(5);
    return 0;
}

// sumTo(5) : 
//  total = 0 , for i =5>0(true) total+i(0+5)=5, i-- = 4
//  total = 5 , for i =4>0(true) total+i(5+4)=9, i-- = 3
//  total = 9 , for i =3>0(true) total+i(9+3)=12, i-- = 2
//  total = 12 , for i =2>0(true) total+i(12+2)=14, i-- =1
//  total = 14 , for i =1>0(true) total+i(14+1)=15, i-- = 0
//  total = 15 , for i= 0>0(false) loop ends return total = 15, then main prints 15