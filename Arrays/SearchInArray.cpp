#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the No. of Elements : ";
    cin>>n;
    bool flag = false ; // Means not present
    int arr[n];
    cout<<"Enter The Elements :  ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
        int d;
    cout<<"Enter Digit : ";
    cin>>d;
    for(int i=0;i<n;i++){
    if(arr[i]==d){
        flag = true; // Means element is present 
        break;
    }
    }
             if(flag==true)
            cout<<" Element Found ";
            else
            cout<<" Element Not  Found ";
}