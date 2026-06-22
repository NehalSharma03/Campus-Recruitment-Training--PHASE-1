#include <iostream>
using namespace std;

class Print
{
public:
    void show(int x)
    {
        cout << "int";
    }
    void show(long x)
    {
        cout << "long";
    }
};

int main()
{
    Print p1;
    p1.show('Z');
    return 0;
}

//op=int