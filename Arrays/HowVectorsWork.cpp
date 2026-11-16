#include<iostream>
#include<vector>
using namespace std;
int main (){
     vector<int> v; //Zero Size zero Capacity
     v.push_back(5);
     cout<<v.size()<<" "<<v.capacity()<<endl;
     v.push_back(7);
     cout<<v.size()<<" "<<v.capacity()<<endl;
     v.push_back(9);
     cout<<v.size()<<" "<<v.capacity()<<endl;
     v.push_back(0);
     cout<<v.size()<<" "<<v.capacity()<<endl;
     v.push_back(18);
     cout<<v.size()<<" "<<v.capacity()<<endl;
     v.pop_back();
     cout<<v.size()<<" "<<v.capacity()<<endl;
     v.pop_back();
     cout<<v.size()<<" "<<v.capacity()<<endl;
     v.push_back(1);
     cout<<v.size()<<" "<<v.capacity()<<endl;
     for(int i=0;i<v.size();i++){
          cout<<v[i]<<" ";
     }




    //       v.push_back(5);
    //  v.push_back(7);
    //  v.push_back(9);
    //  v.push_back(0);
    //  v.push_back(18);
    //  v.push_back(45);
    //  v.push_back(12);
    //  v.push_back(48);
    //  v.push_back(2);
    //  v.push_back(4);
    //  for(int i=0;i<v.size();i++){
    //       cout<<v[i]<<" ";
    //  }


}