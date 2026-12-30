#include<iostream>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(string name1, int age1){
        this->name = name1;
        this->age = age1;
    }

    // const member function — read-only, guaranteed
    void display() const {
        cout << "Name: " << name << ", Age: " << age << endl;
        // name = "hacked";   // would NOT compile — const function can't modify members
    }

    // non-const setter — allowed to modify
    void setAge(int age1){
        cout<<"helo"<<endl;
        this->age = age1;
    }
};

int main(){
     Person p1("Shivam", 20);   // p1 is a CONST object

    p1.display();      // OK — display() is const, can be called on a const object
    p1.setAge(21);   // ERROR — setAge() is non-const, can't be called on a const object

    return 0;
}