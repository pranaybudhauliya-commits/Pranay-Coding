#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
cout<<"Enter the string : ";
    getline(cin,s);
    int n = s.size();
    int i=0;
    int j = n-1;
    int m = (i+j)/2;
    while(i<m){
        char temp = s[i];
        s[i] = s[m];
        s[m] = temp;
        i++;
        m--;
    }
    cout<<s;
}