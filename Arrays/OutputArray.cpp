#include<iostream>
using namespace std;
int main(){
  //  int arr[10] = {};
   int arr[] = {74,78,69,92,63,10,7,18,45,93,63,12};
   int n = sizeof(arr)/4;
    for(int i=0;i<n;i++){ // 0 to n-1
        cout<<arr[i]<<" ";
    }
}