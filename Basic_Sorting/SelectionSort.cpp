#include<iostream>
#include<vector>
using namespace std;
void print(vector<int> &arr){
    for(int ele : arr ){
       cout<<ele<<" "; 
    }
    cout<<endl;
}
int main(){
    vector<int> arr = {5,4,3,6,2,1};
    int n = arr.size();
    print(arr);
    // Selection Sort
    for(int j=0;j<n-1;j++){
  int mn = arr[j];
    int mnindex = j;
   for(int i=j;i<n;i++){ // TC = O(n^2)
        if(arr[i]<mn){
            mn = arr[i];
            mnindex = i;
        }
    }
        swap(arr[j],arr[mnindex]);
    }

print(arr);
}