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
    vector<int> arr = {-9,-2,0,0,-4,6,0,7,0};
    int n = arr.size();
    print(arr);
for(int j=0;j<n-1;j++){ //n-1
        for(int i=0;i<n-j-1;i++){ // TC = O(n^2)
        if(arr[i]==0 && arr[i+1] !=0){
            // int temp = arr[i+1];
            // arr[i+1] = arr[i];
            // arr[i] = temp;
            swap(arr[i],arr[i+1]);
        }
    }
}
print(arr);
}