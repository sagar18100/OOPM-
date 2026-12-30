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
student(){
   cout<<this->name <<"student default ctor called" << endl; 
}
// parameterized const
student(int id, int age, string name , int nos){
   cout<<this->name <<"student parameterized ctor called" << endl; 
   
   this->id=id;
   this->age=age;
   this->name=name;
   this->nos=nos;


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

// student s1;
// s1.id=1;
// s1.age=19;
// s1.name="krushna";
// s1.nos=6;
// s1.study();

student s2;
s2.id=3;
s2.age=39;
s2.name="shivam";
s2.nos=5;
s2.bunk();
s2.study();
s2.sleep();

student s1(14,19, "sanu", 6);


// student s3(19,19, "asman", 6);
// student s4(19,23, "adam", 6);
// student s5(26,34, "sahil", 6);


//cout<<s1.name<<" "<<s1.age<<endl;

// s1.bunk();
// s2.study();

// student s3=s1;
student s3(s2);
cout<<s3.name<<" "<< s3.age<<endl;


    return 0;
} 