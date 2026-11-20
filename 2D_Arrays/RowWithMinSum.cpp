#include<iostream>
using namespace std;
int main(){
int a[3][4] = {{5,6,8,9},{7,9,5,4},{9,6,2,3}};
int minSum = INT_MAX;
int Minrow = 0;  
    for(int i=0;i<3;i++){
        int sum =0;
        for(int j=0;j<4;j++){
            sum += a[i][j];
        }
          if(minSum>sum){
           minSum = sum;
            Minrow = i;
            }
    }
    cout<<minSum<<" "<<Minrow;
}