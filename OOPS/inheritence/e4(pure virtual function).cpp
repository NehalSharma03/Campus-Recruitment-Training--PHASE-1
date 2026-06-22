#include <iostream>
using namespace std;

class Animal{        // Base class (Abstract class)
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
    virtual void speak() = 0; // Pure virtual function making Animal an abstract class
};

class Dog : public Animal{
public:
    void speak(){
        cout << "Dog is barking" << endl;
    }
};

class Cat : public Animal{
public:
    void speak(){
        cout << "Cat is meowing" << endl;
    }
};

class Cow : public Animal{
public:
    void speak(){
        cout << "Cow is mooing" << endl;
    }
};

int main(){
    Dog dog;
    Cat cat;
    Cow cow;

    dog.eat();
    dog.sleep();
    dog.speak();

    cat.eat();
    cat.sleep();
    cat.speak();

    cow.eat();
    cow.sleep();
    cow.speak();

    return 0;
}