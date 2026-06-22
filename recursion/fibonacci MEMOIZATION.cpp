// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;


int fibo(int n){
    if(n<=1) return n;
    return fibo(n-1)+fibo(n-2);
}

    
int main(){
       cout<<fibo(7)<<endl;
       cout<<fibo(22)<<endl;
       cout<<fibo(53)<<endl;
}
   
//works till 7 and 22 but not 53 as its long long and not int




//so for 53 or more values-

#include <iostream>
#include<vector>
using namespace std;

vector<int>fib(105,-1); //not comuted this value yet

int fibo(int n){
    if(n<=1) return n;
    if(fib[n]!=-1) return fib[n];
    return fib[n]= fibo(n-1)+fibo(n-2);
}

    
int main(){
    
    
    
       cout<<fibo(7)<<endl;
       cout<<fibo(22)<<endl;
       cout<<fibo(53)<<endl;       //MEMOIZATION- IN DYNAMIC PROGRAMMING
}
