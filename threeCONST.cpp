#include<iostream>
using namespace std;

class student{

int age;
string name;
public:
student(){
    this->age=23;
    this->name="shivam";

}

student(int age, string name){
    this->age=age;
    this->name=name;

}

student(const student &rcb){
    this->age=rcb.age;
    this->name=rcb.name;

}
 void show(){
    cout<<name<<" and "<< age <<endl;
 }
};

int main(){

student s1;
s1.show();
student s2(23, "shivam");
s2.show();
student s3(s2);
s3.show();



    return 0;
}