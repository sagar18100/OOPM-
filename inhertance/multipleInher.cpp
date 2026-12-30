#include<iostream>
using namespace std;

class Engine{

public:
 Engine(){
    cout<<"start the engine of car"<<endl;

}
void setname(){
    cout<<"enter yoy dick size"<<endl;
}

};

class Body{


    public:
    Body (){
    cout<<"open the get"<<endl;
    }
};


class function: public Engine, public Body{

    public:
    // function(){

    // }
    void getname(){
        cout<<"enter your name"<<endl;
    }
};

int main(){

function f;
f.getname();
f.setname();
    return 0;
}