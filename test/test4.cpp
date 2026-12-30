#include<iostream>
using namespace std;

class vehicle

{

    public:
string name;
string model;
int notyres;

string getname(){
    return this->name;
}
vehicle(string _name, string _model, int _notyres) {
cout<<"this is inside vehicle ctor"<<endl;
this->name=_name;
this->model=_model;
this->notyres=_notyres;
                                                   }

void start_engine(){
    cout<<"Engine starting" << name <<" " << model <<endl;
}
void stop_engine(){
    cout<<"Engine stoping" << name <<" " << model <<endl;
}

};

class car: public vehicle{
public:
int nod;
string transmission;
public:
car(string _name, string _model, int _notyres, int _nod, string _transmission) :vehicle(_name,  _model, _notyres)
{
    cout<<"i am inside car ctor"<<endl;
    this->nod=_nod;
    this->transmission=_transmission;
}

void start_ac()                 {
   
    cout<< "AC has stated of "<< name <<endl;
}};

class motorcycle: public vehicle{

protected:



};


 

int main(){

 car c2("BMW", "600",4,4,"manual");

c2.start_ac();
c2.stop_engine();
cout<<c2.notyres<<endl;


    return 0;
}