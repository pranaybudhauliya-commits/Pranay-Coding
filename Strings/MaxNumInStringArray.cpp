#include<iostream>
#include<vector>
#include<string>
using namespace std;
string biggerNumber(string s1,string s2){
   int i = 0;
   while(s1[i] == '0') i++;
   int s1_Real_Length = s1.size() - i;
      int j = 0;
   while(s2[j] == '0') j++;
   int s2_Real_Length = s2.size() - j;
   if(s1_Real_Length > s2_Real_Length) return s1;
   if(s1_Real_Length < s2_Real_Length) return s2;
   while( i<s1.size() &&  s1[i] == s2[j]){
    i++;
    j++;
   }
   if(i==s1.length()) return s1;
   if(s1[i] > s2[j]) return s1;
   else return s2;
}
int main(){
    string arr[] = {"0123","0023","456","00182","940","2901"};
    // vector<string> arr[] = {"0123","0023","456","00182","940","2901"};
    int n = sizeof(arr)/sizeof(arr[0]);
    string mx = arr[0];
    for(int i=0;i<n;i++){
          mx = biggerNumber(arr[i],mx);
        // if(stoll(arr[i])>stoll(mx))
        // mx = arr[i];
    }
    cout<<mx<<endl;
}