#include <iostream>
using namespace std;

void swap(int a, int b)
{
    int temp=a;
    a=b;
    b=temp;
    cout<<a<<" "<<b;
}
int main()
{
    
    swap(10,12);  //12,10
    
}