#include<iostream>
using namespace std;

class student{

    public :
    string name ;    
    static int count ;

student(string n){
    this->name=n;
    count ++;
}

~student(){
    count-- ;
    cout<<count<<endl;
}

};

int student::count;

int main(){
cout<<student::count;
student s1("ritik");
student s2("ritik");
student s3("ritik");
student s4("ritik");
cout<<student::count;

    return 0;
}











