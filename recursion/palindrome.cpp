#include <iostream>
#include<vector>
using namespace std;


bool isPal(string s, int l, int r){
    if(l>r) return true;
    if(s[l]!=s[r]) return false;

    return isPal(s,l+1,r-1);
    
}

    
int main(){
    string s = "racecar";
    int n= s.size();
    cout<<isPal(s, 0, n-1);
}


