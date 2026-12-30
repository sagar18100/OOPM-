#include <iostream>
// #include <string>
using namespace std;

class student{

public:
string name;

};

class teacher{

public:
void teach( const student &s){
    cout<<"teaching "<< s.name<<endl;
}
};
int main(){

student s;
s.name="mamta";
teacher t;
t.teach(s);

}