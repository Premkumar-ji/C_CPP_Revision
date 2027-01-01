// Expected output
// grid[0][0] = 0*3 + 0 + 1 = 1
// grid[1][0] = 1*3 + 0 + 1 = 4
// grid[2][0] = 2*3 + 0 + 1 = 7
#include<iostream>
using namespace std;
int main(){
    int grid[3][3];
    for(int i = 0 ; i<3;i++){
        for(int j=0;j<3;j++){
            grid[i][j]= i*3+(j+1);
        }
    }
      for(int i = 0 ; i<3;i++){
        for(int j=0;j<3;j++){
           cout<< grid[i][j]<<" ";
        }
        cout<<"\n";
    }

    return 0;
}
