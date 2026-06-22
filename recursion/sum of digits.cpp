// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;


int sum(int n){
    if(n==0)return 0;
    return n%10 + sum(n/10);
    
}


    
int main(){
    cout<<sum(3);
}
