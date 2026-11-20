#include<iostream>
using namespace std;
int main(){
    int a[][4] = {{5,8,1,2},{1,5,9,7},{7,5,6,8}};
    int sum =0;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
          sum += a[i][j];
        }
    }
   cout<<sum;
}