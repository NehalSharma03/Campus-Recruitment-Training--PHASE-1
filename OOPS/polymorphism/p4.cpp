#include <iostream>
using namespace std;

class Base
{
public:
    virtual void show()     // Virtual function to allow overriding in derived class
    {
        cout << "Base";
    }
};
class Derived : public Base
{
    public:
    void show()
    {
        cout << "Derived";
    }
};

int main()
{
    Derived d1;
    d1.show();
}