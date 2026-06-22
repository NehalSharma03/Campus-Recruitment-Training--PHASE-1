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

void fun(){
    static A x;   // \stattic wont let you declare it agaim
}

int main(){
   fun();
   fun();
}

//op=CD