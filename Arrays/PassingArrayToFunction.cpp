#include<iostream>
using namespace std;
void change(int y[]){
    y[0] = {20};
}
int main(){
    int x[] = {6,1,2};
     change(x);
     cout<<x[0]<<endl;
// int arr[] = {74,96,9,57,62,35,5,1,88,34,90,103};
// int n = sizeof(arr)/4;
}