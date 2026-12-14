#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cout<<"Enter a Number : ";
    cin>>n;

    string s = to_string(abs(n)); // TC O(length)
    cout<<s.length()<<endl;
}