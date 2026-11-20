#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[][4] = {
        {5,8,1,2},
        {9,9,4,4},
        {7,0,3,5}
    };

    int Maxmin = INT_MIN;

    for(int i=0;i<3;i++){
        int rowMin = INT_MAX;
        for(int j=0;j<4;j++){
            if(arr[i][j] < rowMin){
                rowMin= arr[i][j];
            }
        }
        if(rowMin > Maxmin)
        Maxmin = rowMin;
    }

    cout<<Maxmin;
}