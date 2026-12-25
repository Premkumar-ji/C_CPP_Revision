#include<iostream>
using namespace std;
int main(){
    int marks = 88 ;
    int attendance = 92 ;
    if ( marks>=85 && attendance>=90){
        
        cout<<"distinction"<<"\n";
    }
    else if ( marks>=50 || attendance>=75){
        cout<<"pass"<<"\n";
        
    }
    else cout<<"fail"<<"\n";

    marks= 45;
    attendance = 80;
    if ( marks>=85 && attendance>=90){
        cout<<"distinction"<<"\n";
    }
    else if ( marks>=50 || attendance>=75){
        cout<<"pass"<<"\n";

    }
    else cout<<"fail"<<"\n";
}

// First part : marks = 88>=85 true & attendance>=90 true (both true ) print distinction
//

//Second part: marks = 45>=85 false & attendance>= 90 false (both false )  then checks marks >=50 (false) or attendence >=75 (true) print true
//