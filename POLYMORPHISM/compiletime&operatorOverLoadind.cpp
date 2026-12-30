 #include<iostream>
 using namespace std;


class Add{

public :
// following are the function overlading achieved through argument count or type;
//  static polymorphism aka compile time poly (2nd types)operator overloading 
int sum(int x, int y){
    cout<<"sum of two int "<<endl;
    return x+y;
}

int sum(int x, int y,int z){
      cout<<"sum of three int "<<endl;
    return x+y+z;
}
double sum(double x, double y){
      cout<<"sum of two double "<<endl;
    return x+y;
}
};


 int main () {

    int x=5; 
    int y=6;
    int z=9;

    Add add1;
    cout<<add1.sum(x,y)<<endl;
  cout<<add1.sum(x,y,z)<<endl;
    cout<<add1.sum(4.6,6.8)<<endl;




    return 0;
 }

 