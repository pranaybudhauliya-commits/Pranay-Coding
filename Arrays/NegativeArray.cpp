#include<iostream>
using namespace std;
int main(){
    int arr[] = {20,-15,34,-90,-87,-78,99,-18,45};
    int n = sizeof(arr)/4;
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            cout<<arr[i]<<" ";
        }
    }
}