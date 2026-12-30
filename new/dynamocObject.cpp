#include <iostream>
using namespace std;

class Box {
public:
    int side = 1;
    ~Box() { cout << "Destroyed\n"; }
};

int main() {

Box*first= new Box;
first->side=4;
cout<<first->side<<endl;
delete first;    
//  in this case of concept dstructor only runs when we use delete becoz in heap allocated memeort it destroyed when delete is used not the way stack memery does
 

 Box*many= new Box[4];
 delete[] many;
    return 0;
}