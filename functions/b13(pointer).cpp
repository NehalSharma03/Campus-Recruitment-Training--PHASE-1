#include <iostream>
using namespace std;

void change(int *x)
{
    *x=9;
}

int main() {
    int y=4;
change(&y);   
    cout<<y;
}