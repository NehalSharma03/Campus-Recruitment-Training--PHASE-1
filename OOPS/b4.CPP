#include <iostream>
using namespace std;

class Student
{
    int roll;
    string name;
    public:
    Student(int roll, string name)
    {
        this->roll = roll;
        this->name = name;
    }
    void greet()
    {
        cout << roll << " " << name << endl;
    }
};

int main()
{
    Student s1(1, "Anuj");
    s1.greet();
}