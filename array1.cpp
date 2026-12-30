#include<iostream>
using namespace std;
int main(){
    int marks[3] = {30 , 85, 60 };
    cout<<"First : "<< marks[0]<<"\n";
    cout<<"Second : "<< marks[1]<<"\n";
    marks[2]=90;
    cout<<"Third after change : "<<marks[2]<<"\n";
    return 0;
}