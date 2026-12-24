#include<iostream>
using namespace std;
int main(){
    int marks1 = 88 , marks2 = 45;
    int attendance1 = 92 , attendance2 = 80;
    if ( marks1>=85 && attendance1>=90){
        
        cout<<"distinction"<<"\n";
    }
    else if ( marks1>50 && attendance1>=75){
        cout<<"pass"<<"\n";
        
    }
    else cout<<"fail";
    if ( marks2>=85 && attendance2>=90){
        cout<<"distinction"<<"\n";
    }
    else if ( marks2>50 && attendance2>=75){
        cout<<"pass"<<"\n";

    }
    else cout<<"fail";
}

both the condition of first if-else is true so we get distinction and for second question the marks and attendance both are not equal to the if part os condition to if else and then condition does not satisfy and at last else print fail