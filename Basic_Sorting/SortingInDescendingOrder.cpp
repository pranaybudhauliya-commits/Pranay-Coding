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
    vector<int> arr = {2,1,3,4,5};
    int n = arr.size();
    print(arr);
    for(int i=0;i<n-1;i++){
        int sp = 0;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]<arr[j+1])
            swap(arr[j+1],arr[j]);
            sp++;  
        }
        if(sp==0)
        break;
    }
    print(arr);
}