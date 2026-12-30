#include<iostream>
using namespace std;

class shape{

    public:
// here virtual let at the time of compilation dont take draw function seriously and it will be decided
// at the time of runtime and as this draw of base class is not bound to base anymore so at the runtime it will call 
// objects draw not base one 
void  virtual draw(){
    cout<<"Generic drawing ....."<<endl;
}
};

class Rect :  public shape{

    public:

void draw(){
    cout<<"rectangle drawing ....."<<endl;
}
};

class circle : public shape{

    public:
    void draw(){
        cout<<" circle drawing......"<<endl;
    }

};

void shapeDrwing(shape *s)
{
           s->draw(); //   polymorphic
}

int main(){


shape s;
shapeDrwing(&s);
Rect *t= new Rect();
shapeDrwing(t);
circle c;
shapeDrwing(&c);




    return 0;
} 