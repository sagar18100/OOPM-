#include<iostream>
#include <string>
using namespace std;

class employ {
 
    private:  
    int id ;
    string name;
    double salary;
         public: 
 
 void  setname(){
    
    cout<<"enter name"<<endl;
    cin>>name;
    
}
void   setid(){
    cout<<"enter id"<<endl;
    cin>> id ;
    
}
void  setsalary(){
    cout<<"enter salary"<<endl;
    cin>> salary ;
   
}   

    string getname()  { return name; }
    int    getid()    { return id; }
    double getsalary() { return salary; }






};


class developer : public  employ
{
     string language;
     double bonus;


public:


void show(string language, double bonus){

    this->language=language;
    this->bonus=bonus;  
    cout << getname() << "\n"
         << getid() << "\n"
         << getsalary() << "\n"
         << language << "\n"
         << bonus << "\n";
}



    
};

int main (){

developer e1;
  e1.setname();
    e1.setid();
    e1.setsalary();
    e1.show("python", 4534);


    return 0;
}

