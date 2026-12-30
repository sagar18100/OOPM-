#include<iostream>
using namespace std;

class Device{

protected:
string brand;
int batterypercentage;

public:
Device(string a, int b){
    this->batterypercentage=b;
    this->brand=a;
}

void powerOn(){
    cout<<"welcome to xyc mobile"<<endl;
}

};
class Smartphone: public Device{

public:

float OsVersion;

Smartphone(float s,string a, int b ): Device(a, b){
    this->OsVersion=s;
}

void connectwifi(){
    cout<<"connecting through data"<<endl;
}
};

class FlashingPhone: public Smartphone{

public :
int cameramegaPixels;

FlashingPhone(int z,float s,string a, int b): Smartphone(s,a,b){
    this->cameramegaPixels=z;
}

void showspaces(){
    cout<< "percentage"<<batterypercentage<<endl;
    cout<<"brand"<< brand<<endl;
    cout<<"version"<<OsVersion<<endl;
    cout<<"pixels"<<cameramegaPixels<<endl;
}
};

int main(){

FlashingPhone f1(24, 16.5, "samsung",98);

f1.showspaces();

    return 0;
}