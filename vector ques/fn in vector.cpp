#include <iostream>
#include <vector>.   // imppppp
using namespace std;

int main(){
    vector<int>arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);
    cout<<arr.size()<<endl;

    int n= arr.size();
    for(int i=0; i<n; i++){
        cout<<arr[i]<<endl;
    }

}


/*3
10
20
30*/