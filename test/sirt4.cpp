#include<iostream>
using namespace std;

class Base {
public:
    virtual void show(){
        cout << "show() of Base class" << endl;
    }
    void display(){                                  // NOT virtual, for comparison
        cout << "display() of Base class" << endl;
    }
    virtual ~Base(){}                                // virtual destructor, explained below
};

class Derived : public Base {
public:
    void show() override {
        cout << "show() of Derived class" << endl;
    }
    void display(){
        cout << "display() of Derived class" << endl;
    }
};

int main(){
    Derived d;
    Base *ptr = &d;       // base class pointer pointing to a derived object

    ptr->show();          // virtual: decided at RUNTIME by the object's real type
    ptr->display();       // non-virtual: decided at COMPILE time by the pointer's type

    return 0;
}