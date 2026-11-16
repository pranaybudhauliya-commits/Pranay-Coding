#include<iostream>
#include<vector>
using namespace std;
int main (){
    vector<int> v = {4,3,8,2,9};
    //Multiply Even Number by two and square the odd ones
    // for(int i=0;i<v.size();i++){
    //     if(v[i]%2==0){
    //         cout<<v[i]*2;
    //     }
    //     else
    //     cout<<v[i]*v[i];
    // }
    for(int ele : v){
        cout<<ele<<" ";
    }
}