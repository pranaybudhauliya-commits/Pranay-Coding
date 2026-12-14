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
    // Bubble Sort
    int TotalSwap = 0;
for(int j=0;j<n-1;j++){ //n-1
    int swaps = 0;
        for(int i=0;i<n-j-1;i++){ // TC = O(n^2) worst and avg and in best case O(n)
        if(arr[i]>arr[i+1]){
            // int temp = arr[i+1];
            // arr[i+1] = arr[i];
            // arr[i] = temp;
            swap(arr[i],arr[i+1]);
            swaps++;
            TotalSwap++;
        }
    }
    if(swaps==0) break;
}
print(arr);
cout<<TotalSwap;
}