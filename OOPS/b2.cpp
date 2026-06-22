#include<iostream>
using namespace std;

class student{
    string name;
    int rollNo;
    public:
    student(){    }
    student(int a, string b){       //parameterized constructor
        rollNo=a;
        name=b;      // or we can do it here as well by giving cout a and b
    }
    void greet(){
        cout<<name<<" "<<rollNo;
    }
};

int main(){
    int x;
    student s1(23, "NEHAL");
    s1.greet();
    
}