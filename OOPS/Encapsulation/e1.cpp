#include <iostream>
using namespace std;

class Student
{
    int marks;

public:
    int getMarks()
    {
        return this->marks;
    }
    void setMarks(int marks)
    {
        if (marks >= 0 && marks <= 100)
        {
            this->marks = marks;
        }
    }
};
int main()
{
    Student s1, s2, s3;
    s1.setMarks(1239);
    s2.setMarks(85);
    s3.setMarks(0);
    cout << "Marks of student is: " << s1.getMarks() << endl;
    cout << "Marks of student is: " << s2.getMarks() << endl;
    cout << "Marks of student is: " << s3.getMarks() << endl;
    return 0;
}