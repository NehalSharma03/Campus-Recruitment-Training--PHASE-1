#include <iostream>
using namespace std;
int main() {
    int a=10; 
    int*p1= &a;
    int**p2=&p1;

    cout<<a<<"\n"<<p1<<"\n"<<p2<<"\n"<<&p2;
    cout<< *p1<<"\n"<< *p2<<"\n"<< **p2;
}