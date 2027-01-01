#include<iostream>
using namespace std;
int findIndex(int arr[], int size,int target){
    for(int i = 0 ; i<size;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[]={4, 9, 2, 7, 9, 1};
    int length = sizeof(arr)/sizeof(arr[0]);
    cout<<findIndex(arr,length,7)<<"\n";
    cout<<findIndex(arr,length,5)<<"\n";
    return 0;
}