#include <iostream>

int power(int x, int n) {
    if(n==0) return true;
    return x* power(x,n-1);
   
}

int main(){
    
    std::cout<<power(2,4);
}