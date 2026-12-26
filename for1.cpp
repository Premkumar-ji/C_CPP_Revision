#include<iostream>
using namespace std;
int main(){
    for(int i = 1;i<=5;i++){
        cout<<i<<"\n";
    }
    return 0;
}

// i= 1, i<=5 ( true) loop enters body , prints i =1  i++ =2
// i= 2, i<=5 ( true) loop enters body , prints i =2  i++ =3
// i= 3, i<=5 ( true) loop enters body , prints i =3  i++ =4
// i= 4, i<=5 ( true) loop enters body , prints i = 4 i++ =5
// i=5 , i<=5 ( true) loop enters body , prints i = 5 i++ =6
// i=6 , i<=5 (false) loop ends