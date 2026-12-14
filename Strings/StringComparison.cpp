#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main(){
    string x = "abc";
    string y = "xyz";
    // cout<<(x==y)<<endl;
    if(x==y) cout<<"Same"<<endl;
    else cout<<"Not Same"<<endl;

    if(x>y) cout<<x<<" is Greater than "<<y<<endl;
    else cout<<y<<" is Greater than "<<x<<endl;
}