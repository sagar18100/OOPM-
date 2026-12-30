#include<iostream>
using namespace std;

class shape{

public:

virtual  double area()=0;
void show(){
    cout<<"area is "<< area();
}

};
class circle: public shape{
double radius;
    public:
    circle(int r){
        this->radius=r;
    }
double area(){
    return 3.14*radius*radius;
}

};

int main() {
    circle c(2);
    c.show();   // Area: 12.56
}