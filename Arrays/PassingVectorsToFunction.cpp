#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
// void change(vector<int> v){  //pass by value
//     v[2] = 18;
// }
void change(vector<int>& v){ // pass by Reference
    v[2] = 18;
}
int main (){
    vector<int> v = {4,3,8,2,9}; 
    change(v);
    cout<<v[2]<<endl;
}