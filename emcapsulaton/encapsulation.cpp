#include<iostream>
#include<string>
using namespace std;
class student {

private :
//  attributes
int id;
int age;
string name ; 
int nos ;
float *gpa;
string gf;


public :

void setgpa(float a) {
    *this->gpa=a;
}
 
float getgpa(){
    return *this->gpa;
}

int getage(){
    return this->age;
}


student(){
   cout<<this->name <<"student default ctor called" << endl; 
}
// parameterized const
student(int id, int age, string name , int nos, float g  ,string gf){
   cout<<this->name <<"student parameterized ctor called" << endl; 
   
   this->id=id;
   this->age=age;
   this->name=name;
   this->nos=nos;
   this->gpa=new float(g);
   this->gf=gf;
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
 private :
void gfchattig(){
cout<<this->name<<"chatting with gf"<<endl;

}

};


int main(){


student s1(1,12,"rnu",5,8.6,"desi");

cout<< s1.getgpa() <<endl;
s1.setgpa(6.7);
cout<<s1.getgpa()<< endl;
cout<< s1.getage();

  
    return 0;
}   
