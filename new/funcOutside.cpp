#include<iostream>
using namespace std;

class Rectangle{

private:
int l,w;
public:

void set(int a,int b);
int area();

};

void Rectangle::set(int a,int b){
    this->l=a;
    this->w=b;
}
int Rectangle::area(){
    return l*w;
}

int main(){

Rectangle r1;
r1.set(4,8);
cout<<r1.area();

    return 0;
}