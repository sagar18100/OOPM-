#include<iostream>
using namespace std;

class student{

private:
int length;
int breath;

public:
student(int a, int b){
    this->breath=a;
    this->length=b;
}
void area(){
    cout<<"Area"<<(length*breath);
    
}
~student(){
    cout<<"object destroyed"<<endl;
}


};

int main(){
    student s1(4,6);
    s1.area();
    return 0;}