#ifndef human_h
#define human_h
#include <iostream>
using namespace std;



class Human{
public:
void virtual hum()=0;

};

class shivam: public  Human{
  public: 
  void hum() override {
    cout<<"He is a very good student AND CLEVER";
  }
  ~shivam(){}


};



#endif 










