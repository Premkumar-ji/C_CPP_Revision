#include<iostream>
#include<cmath>
using namespace std;
int main(){
    double a=0.1 + 0.2;
    double b= 0.3;
    bool close = fabs(a-b) < 1e-9 ;
    cout << close <<'\n';
    return 0;
}

//! my prediction is close will print 0(false) because a-b is greater and b-a is smaller than 1e-9
//! second will print true