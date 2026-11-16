#include<iostream>
using namespace std;
int main(){
    int arr[] = {20,15,16};
    int n = sizeof(arr)/4;
    int prod = 1;
    for(int i=0;i<n;i++){
        prod *= arr[i];
    }
    cout<<"Product Of Elements of Array is : "<<prod<<endl;
}