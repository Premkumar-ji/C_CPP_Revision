// prediction : -
// scores[0] = 50, scores[3] = 80
// after scores[1] = 65, loop prints: 50, 65, 70, 80
#include<iostream>
using namespace std;
int main(){
    int scores[4] = { 50, 60, 70,80};
    cout<< scores[0] <<"\n"<<scores[3]<<"\n";
    scores[1]= 65;
    cout<<"After change : - "<<"\n";
    for(int i = 0 ;i<4;i++){
        cout<< scores[i]<<"\n";
    }
    return 0;    
}
