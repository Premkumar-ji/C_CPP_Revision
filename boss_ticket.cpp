#include <iostream>
using namespace std;
int main(){
    int age ;
    bool isStudent;
    cin>>age;
    cin>>isStudent;
    if ( age < 5 ){
        cout<<"Free"<<"\n";
    }
    else if(age>=18 && isStudent  ){
        cout<<"Student discount"<<"\n";
    }
    else {cout<<"Full price"<<"\n";}
    return 0;
}

// if age = 3<5 -> prints free 
// if age = 20 <5 false then move to else if age>=18 true and isStudent (true) prints Student discount
// if age = 20 <5 false then move to else if age>=18 true and isStudent (false) prints Full price


