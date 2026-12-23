#include <iostream>
using namespace std;
int main(){
    int number = 7;
    int result1 = oddeven(number);
    int result2 = oddeven(10);

   result1();
   result2();
    return 0;
}
int oddeven(int a){
    if(a%2==0) cout<<"even"<<"\n";
    else cout<<"odd"<<"\n";
}