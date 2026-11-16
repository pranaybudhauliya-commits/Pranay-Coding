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
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    int i=0,j=n-1;
    for(int i = 0;i<=2;i++){
        temp = arr[i];
       arr[j] = arr[i];
        arr[i] = temp;
        i++;
        j--;
    }
}