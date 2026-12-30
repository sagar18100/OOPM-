#include<iostream>
using namespace std;

class complex {

public :
int real, imag;
complex(){
    real= imag=-1;

}

complex(int r, int i): real(r), imag(i){

}

//  static polymorphism aka compile time poly (2nd types)operator overloading 
complex operator -(const complex &B){
    complex temp;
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
    complex A(8,9);
    A.print();
    complex B(6,8);
    B.print();  
    complex c=A-B; 
    c.prrint();
    return 0;
}