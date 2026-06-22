#include<iostream>
using namespace std;

class student{
public:    // here we make the variabkles public as well for s2 to be copies

    string name;
    int rollNo;
    
    student(){    }
    student(int a, string b){       //parameterized constructor
        rollNo=a;
        name=b;      // or we can do it here as well by giving cout a and b
    }
    void greet(){
        cout<<name<<" "<<rollNo;
    }
};

int main(){
    int x;
    student s1(23, "NEHAL");
    
    student s2=s1;
    s2.name="aman";
    s1.greet();
    s2.greet();   

    // o/p- NEHAL 23aman 23

    student s3(s2);     //COPY CONSTRUCTOR CALLED WHILE CREATING S3  
    s3.name="riya";
    s2.greet();
    s3.greet();
    
    // o/p- aman 23riya 23

}



