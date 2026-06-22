#include <iostream>
using namespace std;

void swap(int *a, int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
    
}
int main()
{
    int x=10;
    int y=12;
    swap(&x,&y);   //12,10 CALL BY POINTER
    cout<<x<<" "<<y;
}