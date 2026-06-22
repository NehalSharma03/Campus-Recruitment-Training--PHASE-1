#include <iostream>
using namespace std;
int main() {
    int x=10;
    int &y= x;
    y=9;
    cout<<x;
}