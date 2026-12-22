// since operand / and * have same authority(power level to execute) we run from left to right, so from left to right we encounter / first and 1/2 both are int to output will be int , equals to 0, and then comes "*" when multiply we get 0.0
#include<iostream>
using namespace std;
int main(){
    cout<<1/2*2.0;
}