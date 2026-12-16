#include<iostream>
using namespace std;
class Animal {
public:
void sound() {
    cout << "This is base class Animal.\n";
    }
};

class Dog : public Animal {
public:
    void sound(){
        cout<<"Dog barks.\n";
    }
};

int main()
{
    Animal a; // instantiate an object of class Animal
    Dog d; // instantiate an object of class Dog
    Dog &rD = d; // instantiate a reference to a class Dog and
    // initialize it to address of object d
    Animal *aptr; // declare a pointer to class Animal
    aptr = &d; // assign the address of object d of class Dog to the
    //aptr pointer
    a.sound();
    d.sound();
    rD.sound();
    aptr->sound();
return 0;
}
