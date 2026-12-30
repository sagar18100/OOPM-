#include<iostream>
using namespace std;

class student{

private:
int age;
int rollno;
string name;
public:
void getData(){
    cout<<"enter your age";
    cin>>age;
    cout<<"entr name"<<endl;
    cin>>name;
    cout<<"enter roll"<<endl;
    cin>>rollno;
   
}

void print(){
    cout<<"name of the student is "<< name<<endl;
    cout<<"roll "<< rollno<<endl;
    cout<<"age "<<age<<endl;
}


};

int main(){
    student s2,s1;
    s1.getData();
        s2.getData();

    s1.print();
        s2.print();

    return 0;
}