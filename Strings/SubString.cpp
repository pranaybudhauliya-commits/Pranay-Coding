#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "Bhavya";
    string sub = s.substr(0,3); // 0 se start 3 length ka
    // string sub = s.substr(1,3); // 1 se start 3 length ka
    cout<<sub<<endl;
    cout<<s.substr(2)<<endl; // 2 to end
}