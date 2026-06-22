// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;


int fact(int x){
   if (x==0) return 1;
   
       return x * fact(x-1);
   }

    
int main(){
    cout<<fact(3);
}
