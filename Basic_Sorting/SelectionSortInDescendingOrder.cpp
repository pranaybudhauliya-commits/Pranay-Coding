#include<iostream>
#include<vector>
using namespace std;
void print(vector<int> &arr){
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> arr = {2,3,1,5,4};
    int n = arr.size();
    for(int i=0;i<n-1;i++){
        int mx = arr[i];
        int mxIndex = i;
        for(int j=i;j<n;j++){
           if(arr[j]<mx){
            mx = arr[j];
            mxIndex = j;
           }
        }
        swap(arr[i],arr[mxIndex]);
    }
    print(arr);
}