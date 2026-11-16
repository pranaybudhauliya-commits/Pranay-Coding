#include<iostream>
#include<iterator>
using namespace std;
int main(){
    int marks[] = {74,96,91,57,62,35,25,68,49,76,69,23};
    int n = sizeof(marks)/sizeof(marks[0]) ; //M2 Not a Best Method
    cout<<n<<endl;
    // cout<<size(marks)<<endl; M1
    cout<<marks[2]<<endl;
    marks[2] = 23; // Update
    cout<<marks[2]<<endl;
    cin>>marks[2]; // Input
    cout<<marks[2]<<endl;
}