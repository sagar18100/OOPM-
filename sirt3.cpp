#include<iostream>
using namespace std;

class vehicle{
private:
int notyres;
int seats;
string model;
public:
vehicle(int a,int b, string name){
    this->seats=a;
    this->notyres=b;
    this->model=name;
}
void presshorn(){
    cout<<"press leftside handle horn"<<endl;
}
void fuelalert(){
    cout<<"fuels has been overloaded"<<endl;
}

};

class bike: public vehicle{

    public:
    bike(int a,int b, string name ):vehicle(a,b,name){
        
    }
    void start(){
        cout<<"you have two options self and kicking"<<endl;
    }
};

int main(){
    bike b(6,6,"766DD");
    b.fuelalert();
    b.start();

    return 0;
}