#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>& arr){
    for(int ele : arr) cout<<ele<<" ";
    cout<<endl;
}
int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    print(arr);
    int temp;
    int n = arr.size();
    for(int i=0;i<n/2;i++){ // Method 1
        temp = arr[n-i-1];
        arr[n-i-1] = arr[i];
        arr[i] = temp;
        // arr[i] = arr[n-i-1];
    }
    // int i = 0,j = arr.size() - 1;
    // while(i<=j){ // Method 2
    //     temp = arr[j];
    //     arr[j] = arr[i];
    //     arr[i] = temp;
    //     i++;
    //     j--;
    // }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}