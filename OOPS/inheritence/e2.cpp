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
        void sleep()
        {
            cout << "Animal is sleeping" << endl;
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

    class Cat : public Animal
    {
    public:
        void speak()
        {
            cout << "Cat is meowing" << endl;
        }
    };


    int main()
    {
        Dog d;
        Cat c;

        d.eat();
        d.sleep();
        d.speak();

        c.eat();
        c.sleep();
        c.speak();

        return 0;
    }


//op=Animal is eating
//Animal is sleeping
//Dog is barking
//Animal is eating
//Animal is sleeping
//Cat is meowing


