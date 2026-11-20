// // Method 1 TC Higher 
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[][4] = {{5,8,1,2},{9,9,4,4},{7,0,3,5}};
//    int maxelerow1 = INT_MIN;
//    int maxelerow2 = INT_MIN ;
//    int maxelerow3 = INT_MIN;
//     for(int i=0;i<1;i++){
//         for(int j=0;j<4;j++){
//          if(maxelerow1<arr[i][j])
//          maxelerow1 = arr[i][j];
//         }
//     }
//         for(int i=1;i<2;i++){
//         for(int j=0;j<4;j++){
//          if(maxelerow2<arr[i][j])
//          maxelerow2 = arr[i][j];
//         }
//     }

//         for(int i=2;i<3;i++){
//         for(int j=0;j<4;j++){
//          if(maxelerow3<arr[i][j])
//          maxelerow3 = arr[i][j];
//         }
//     }
//     if(maxelerow1>maxelerow2 && maxelerow1>maxelerow3){
//         cout<<maxelerow1;
//     }
//     else if ( maxelerow2>maxelerow3)
//     cout<<maxelerow2;
//     else 
//     cout<<maxelerow3;
// }



#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[][4] = {
        {5,8,1,2},
        {9,9,4,4},
        {7,0,3,5}
    };

    int Minmax = INT_MAX;

    for(int i=0;i<3;i++){
        int rowMax = INT_MIN;
        for(int j=0;j<4;j++){
            if(arr[i][j] > rowMax){
                rowMax= arr[i][j];
            }
        }
        if(rowMax < Minmax)
        Minmax = rowMax;
    }

    cout<<Minmax;
}