#include<iostream>
using namespace std;

class vehicle

{
protected:
string name;
string model;
int notyres;

public:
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
protected:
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
}
  
};

class motorcycle: public vehicle{

protected:
string handlebarStyle;
string suspension;
public:
motorcycle (string _name, string _model, int _notyres,string _handlebarStyle , string _suspension) :vehicle(_name , _model, _notyres)
{

    this->handlebarStyle=_handlebarStyle;
this->suspension=_suspension;


}
void getname(){
    cout<<"this is inside motor"<<endl;
}
void chalan_12(){
    cout<<"police saying stop please "<< name <<endl;
}


};



int main(){

 car c2("BMW", "600",4,4,"manual");

c2.start_ac();
c2.stop_engine();
motorcycle m1("honda","hrx",2,"oval","two");
m1.getname();
m1.chalan_12();


    return 0;
}