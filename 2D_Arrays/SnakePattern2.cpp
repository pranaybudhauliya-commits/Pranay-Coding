#include<iostream>
using namespace std;
int main(){
    int arr[][4] = {{5,8,1,2},{9,9,4,4},{7,0,3,5}};
     int k=2;

      for(int j=0;j<4;j++){
       if(k==2){
        for(int i=2;i>=0;i--){
          cout<<arr[i][j]<<" ";
        }
       }
       if(k==0){
        for(int i=0;i<3;i++){
          cout<<arr[i][j]<<" ";
        }
       }
       k = 2-k;
      }
  }