#include<iostream>
using namespace std;
int main(){
    int i = 2;
    while(i<=10){
        cout<<i<<"\n";
        i+=2;
    }
    return 0;
}

// i=2<=10(true) : print i; then add i = i+2;
// i=4<=10(true) : print i; then add i = i+2;
// i=6<=10(true) : print i; then add i = i+2;
// i=8<=10(true) : print i; then add i = i+2;
// i=10<=10(true) : print i; then add i = i+2;
// i=12<=10 (false): loop ends