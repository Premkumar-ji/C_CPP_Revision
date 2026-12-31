#include <iostream>
using namespace std;
int main()
{
    int index=0;
    
    int nums[6] = {4, 9, 2, 7, 9, 1};
    int max= nums[0];
    for (int i = 0; i < 6; i++)
    {
        if(nums[i]>max){
            max=nums[i];
            index=i;
        }
    }
    cout<<index<<"\n";
    return 0;
}