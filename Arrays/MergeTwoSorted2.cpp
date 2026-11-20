#include<iostream>
using namespace std;
int main(){
    int a[] = {10,20,40,70,90,100};
    int b[] = {30,50,60,80};
int n = sizeof(a)/sizeof(a[0]);
int m = sizeof(b)/sizeof(b[0]);
   int c[n+m] ;
   int i = n-1,j = m-1,k = m+n-1;
   while(i>=0  &&j>=0){
    if(a[i]>b[j]){
     c[k] = a[i];
    i--;
    k--;  
    }
     else{
    c[k] = b[j];
    k--;
    j--;
   }
   } 
          while(j>=0){
            c[k--]=b[j--];
        }
    while(i>=0){
         c[k--] = a[i--];
    }
    for(int i=0;i<m+n;i++){
        cout<<c[i]<<" ";
    }
}