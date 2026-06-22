#include <iostream>
    using namespace std;

    class Animal
    {
    public:
        int x;
        void eat()
        {
            cout << "Animal is eating" << endl;
        }
       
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


