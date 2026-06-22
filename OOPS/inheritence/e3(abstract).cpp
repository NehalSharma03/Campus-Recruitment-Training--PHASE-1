#include <iostream>
    using namespace std;

    class Animal
    {
    public:
        int x;
        void eat().   ////////////////////////abstract class now made
        {
            cout << "Animal is eating" << endl;
        }
        virtual void speak() =0;  //pure virtual fn
        //now we cant make an object of animal class
        
       
    };

    class Dog : public Animal
    {
    public:
        void speak()
        {
            cout << "Dog is barking" << endl;
        }
    };

    
    int main()
    {
        Dog d;

        d.eat();
        d.speak();

        return 0;
    }


//op=Animal is eating
    //Dog is barkingg


