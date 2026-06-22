#include<iostream>
using namespace std;

class student{
    public:
    string name;
    int rollNo;
    void greet(){
        cout<<"hi i'm"<<name;
    }
};

int main(){
    int x;
    student s1;
    s1.name="nehal";
    s1.rollNo=33;
    s1.greet();
}