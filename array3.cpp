//Trace Comment : 
// max=nums[0]=3
// nums[0]=3>max false
// nums[1]=8>max true max=8
// nums[2]=1>max false
// nums[3]=9>max true max=9
// nums[4]=4>max false
// prints largest value => max = 9


#include<iostream>
using namespace std;
int main(){
    int nums[5]= {3, 8, 1, 9, 4 };
    int max = nums[0];
    for (int i = 1;i<5;i++){
        if(nums[i]>max){
            max = nums[i];
        }
    }
    cout<<"largest value = " << max<<"\n";
    return 0;
}