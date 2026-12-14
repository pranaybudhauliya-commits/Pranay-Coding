#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
  vector<int> arr = {179,120,99,87,79,44,36,32,20};
  int n = arr.size();
  int target = 44;
  int end = n-1;
  int beg = 0;
  int mid;
  while(beg<=end){
     mid = (end+beg)/2;
     if(arr[mid]>target){
      beg = mid+1;
     }
     else if(arr[mid]<target){
      end = mid-1;
     }
     else {
          cout<<mid<<" ";
     break;
     }

  }

}