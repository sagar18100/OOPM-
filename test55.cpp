#include<iostream>
using namespace std;

class com {

public :
int real, imag;
com(){
    real= imag=-1;

}

com(int r, int i): real(r), imag(i){

}

//  static polymorphism aka compile time poly (2nd types)operator overloading 
com operator -(const com &B){
    com temp;
    temp.real = this->real -B.real;
    temp.imag = this-> imag -B.imag;
    return temp;
}

void print(){
    
    cout<< "["<<this->real <<" + i"<<this->imag<<"]" <<endl;
}
void prrint(){
    
    cout<< "["<<this->real <<" - i"<<this->imag<<"]" <<endl;
}
};



int main(){
    com A(8,9);
    A.print();
    com B(6,8);
    B.print();  
    com c=A-B; 
    c.prrint();
    return 0;
}