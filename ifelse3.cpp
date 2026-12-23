#include<iostream>
using namespace std;
int main(){
    int age=16;
     if(age>=18){

         cout<<"adult"<<"\n";
     } 
     else{

         cout<< "minor"<<"\n";
     } 
      age = 20;
     if(age>=18){

         cout<<"adult"<<"\n";
     } 
     else{

         cout<< "minor"<<"\n";
     } 
     return 0;
}
//! First age is smaller than 18 so print minor and second age is greater than 18 so print adult;