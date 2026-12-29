#include<iostream>
using namespace std;
int maxOf(int a , int b){
    if(a>b){
        return a;
    }
    else {
        return b;
    }
}
int main(){
    cout<< maxOf(4,9)<<"\n";
    cout<< maxOf(15,2)<<"\n";
    return 0;
}

//maxOf(4,9): if 4>9 ->(false) , else return b = 9 , then prints 9.
//maxOf(15,2): if 15>2-> (true), return a=15 , prints a = 15.