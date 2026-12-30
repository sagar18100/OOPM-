#include<iostream>
#include<string>
using namespace std;
class student {
 public:
//  attributes
int id;
int age;
string name ; 
int nos ;
int *gpa;
student(){
   cout<<this->name <<"student default ctor called" << endl; 
}
// parameterized const
student(int id, int age, string name , int nos, float g ){
   cout<<this->name <<"student parameterized ctor called" << endl; 
   
   this->id=id;
   this->age=age;
   this->name=name;
   this->nos=nos;
   this->gpa=new int(g);
}
// copy
student(const student &rcb ){
   cout<<this->name <<"student copy ctor called" << endl; 
   
   this->id=rcb.id;
   this->age=rcb.age;
   this->name=rcb.name;
   this->nos=rcb.nos;
}

// methods/fnction

void study(){
    cout<< this-> name <<" Studying "<<endl;
}
void sleep(){
    cout<<  this->name <<" sleeping "<<endl;
}
void bunk(){
    cout<<  this->name<<" bunking "<<endl;
}
~student(){
   cout<<this->name <<"student default dtor called" << endl; 
}
};


int main(){


//  dynamic allocation , or student

student *s1= new student (1,14,"babbar", 7,8.5);
cout<<s1->name<<endl;
cout<<s1->age<<endl;
s1->bunk();
delete s1;


    return 0;
}   