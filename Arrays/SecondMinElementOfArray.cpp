#include<iostream>
using namespace std;
int main(){
    int arr[] = {20,15,34,90,87,78,99,18,45};
    int n = sizeof(arr)/4;
    int mn = INT_MAX;
    int smn = INT_MAX;
    for(int i=0;i<n;i++){
        if(mn>arr[i])
        mn = arr[i];
}
for(int i=0;i<n;i++){
    if(arr[i]<smn && arr[i] != mn)
    smn = arr[i];
}
cout<<"Minimum Element Of Array is : "<<mn<<endl;
cout<<"Second Minimum Element Of Array is : "<<smn<<endl;
}