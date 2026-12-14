#include<iostream>
#include<vector>
using namespace std;
int main(){
    int numRows;
    cout<<"Enter Num of Rows : ";
    cin>>numRows;
    vector<vector<int>>arr;
    for(int i=1;i<=numRows;i++){
     arr.push_back(vector<int>(i,1));
    }
    for(int i=2;i<arr.size();i++){
        for(int j=1;j<arr[i].size()-1;j++){
        //   if(j!=0 && i!=j)
            arr[i][j] = arr[i-1][j-1]+ arr[i-1][j]; 
        }
    }
    for(int i=0;i<arr.size();i++){
        for(int j=0;j<arr[i].size();j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}