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
bool  operator ==(const complex &B){
    return (this->real == B.real && this->imag ==B.imag );
    
    
    
}

void print(){
    
    cout<< "["<<this->real <<" + i"<<this->imag<<"]" <<endl;
}
};



int main(){
    complex A(3,6);
    A.print();
    complex B(3,6);
    B.print();  
   bool a=A==B;
   cout<<a<<endl;
    return 0;
}