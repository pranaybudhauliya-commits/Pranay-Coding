#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the No. of Elements : ";
    cin>>n;
    int arr[n];
    cout<<"Enter The Elements :  ";
    int mx = INT_MIN;
    int smx = INT_MIN;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
         if(arr[i]>mx){
          mx = arr[i];
        }
    }
    for(int i=0;i<n;i++){
                 if(arr[i] > smx && arr[i]!=mx){
          smx = arr[i];
        } 
    }
    cout<<" Maximum Element of Array is : "<<mx<<endl;
    cout<<" Second  Maximum Element of Array is : "<<smx<<endl;
}