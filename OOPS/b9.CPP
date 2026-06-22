#include<iostream>
using namespace std;

class A{
    public:
    A(){
        cout<<"C";
    }
    ~A(){
        cout<<"D";

    }
};

A fun(){
    A x;   // c made here
    return x;   // c stored in a1
}

int main(){
    A a1=fun(); // no0w after this destroyed
}

//op=CD