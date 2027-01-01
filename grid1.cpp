#include<iostream>
using namespace std ; 
int main(){
    int grid[2][3]={{1, 2, 3},
        {4, 5, 6}};
        cout<<grid[0][2]<<"\n";
        grid[1][0]=9;
        cout<<grid[1][0]<<"\n";
    return 0;
}