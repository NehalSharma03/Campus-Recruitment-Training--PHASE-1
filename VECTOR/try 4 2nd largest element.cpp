#include <iostream>
#include <vector>   // imppppp
using namespace std;

int main(){
    vector<int>arr;
    int n = arr.size();
    int lar=arr[0];
    int sec=INT_MIN;
    for(int i=0; i<n;i++){
        if (arr[i]>lar){
            sec=larg;
            lar=arr[1];
        }
        else if(arr[i])<lar and arr[i]>sec){
                sec=arr[i];

        }
        
       }
       if(sec==INT_MIN) return -1;    // if no 2nd largv exist
       return sec;
}

