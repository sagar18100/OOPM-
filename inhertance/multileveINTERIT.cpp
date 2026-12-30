#include<iostream>
using namespace std;


class Person
{
public:
string name;
int age;

Person(){
    

}
void setname(){
    cout<<"enter your name "<< endl;
    cin>> name;
}

void setage(){
    cout<<"enter your age" <<endl;
    cin>> age;
}



};

class Student : public Person {

    public:
    int RollNumber;

 Student()
 {}
 void get(){
    cout<<"Rollnumber :"<<endl;
    cin>>RollNumber;
 }
    
 
};

class Result: public Student {

    public :
    int marks1;
    int marks2;
    Result()
{}
void red(){
     marks1=89;
     marks2=92;
    cout<<"marks1 = "<<marks1<<endl;
    cout<<"marks2 = "<<marks2<<endl;
} 


        
        
} ;


int main(){


Result r1;

r1.setname();
r1.setage();
r1.get();
r1.red();




return 0;
}