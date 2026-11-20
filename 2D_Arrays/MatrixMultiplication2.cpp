#include<iostream>
using namespace std;
int main(){
    int a[3][2] = {{1,2},{3,4},{5,6}};
    int b[2][4] = {{1,2,3,4},{5,6,7,8}};
    int c[3][4] = {0};
int rowsA = 3;
int colsA = 2;

int rowsB = 2;
int colsB = 4;
    for(int i=0;i<rowsA;i++){
        for(int j=0;j<colsB;j++){
                for(int k = 0;k<colsA;k++){
                        c[i][j] += a[i][k]*b[k][j];
            }
        }
    }
    for(int i=0;i<rowsA;i++){
        for(int j=0;j<colsB;j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }

}