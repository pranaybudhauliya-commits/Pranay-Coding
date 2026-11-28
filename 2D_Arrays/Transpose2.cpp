#include<iostream>
using namespace std;
int main(){
    int arr[][4] = {{1,2,3,4},{5,6,7,8}};
    int a=2,b=4 ;
    int n = sizeof(arr);
    int res[b][a];
    int m = sizeof(res);
    for(int i=0;i<a;i++){
      for(int j=0;j<b;j++){
        res[j][i]= arr[i][j];
      }
    }
    for(int i=0;i<b;i++){
        for(int j=0;j<a;j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
}