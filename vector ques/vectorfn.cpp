// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr;
    arr={1,2,3}
    cout<<arr.push_back(6)<<endl;
    cout<<arr.push_back(8)<<endl;
    cout<<arr.pop_back(6)<<endl;
    cout<<arr.size()<<endl;
    cout<<sort(arr.begin(),arr.end())<<endl;
    cout<<arr.reverse()<<endl;
   cout<<count(arr.begin(),arr.end(),3)<<endl;
    

    
}
