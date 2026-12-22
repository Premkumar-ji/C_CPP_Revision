#include<iostream>
using namespace std;
int main(){
    double a = 0.1 + 0.2;
    double b= 0.3;
    cout.precision(20);
    cout <<a -b<<'\n';
    cout << (a==b) <<'\n';
    return 0;
}

//! my prediction is it will print a long value & second cout will be long decimal value ending with some number