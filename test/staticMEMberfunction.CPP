#include<iostream>
using namespace std;
class student{
    public:
    string name;
     static int count ;
    public:
student(string n){
    this->name=n;
    count++;
}
static int get(){
    return count;

}
};
int student::count;
int main(){
    cout<<student::count<<endl;
    student s1("shivam");
    student s2 ("richa");
    cout<<student::get();



    return 0;
}