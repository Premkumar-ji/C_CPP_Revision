#include<iostream>
using namespace std;
int main(){
    int n=10;
    int total = 0;
    while(n>=1){
        cout<<n<<" ";
        total+=n;
        n--;
    }
    cout<<"\n" <<"total = " <<total;
    return 0;
}
//  n=10>=1 (true) print n=10, total = 0+10=10;
//  n=9>=1 (true) print n=9, total = 10+9=19;
//  n=8>=1 (true) print n=8, total = 19+8=27;
//  n=7>=1 (true) print n=7, total = 27+7=34;
//  n=6>=1 (true) print n=6, total = 34+6=40;
//  n=5>=1 (true) print n=5, total = 40+5=45;
//  n=4>=1 (true) print n=4, total = 45+4=49;
//  n=3>=1 (true) print n=3, total = 49+3=52;
//  n=2>=1 (true) print n=2, total = 52+2=54;
//  n=1>=1 (true) print n=1, total = 54+1=55;