#include<iostream>
using namespace std;
int main(){
int a[][3] = {{1,2,3},{4,5,6},{7,8,9}};
int b[][3] = {{1,2,3},{4,5,6},{7,8,9}};
int n = sizeof(a)/sizeof(a[0]);
int m = sizeof(b)/sizeof(b[0]);
int res[3][3] ={0};
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        for(int k=0;k<n;k++){
            res[i][j] += a[i][k]*b[k][j];
        }
    }
} 
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cout<<res[i][j]<<" ";
    }
    cout<<endl;
}
}
