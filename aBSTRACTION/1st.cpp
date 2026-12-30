#include<iostream>
using namespace std;

class account {

private :
int balance ;
public:
account (int v) {
 this->balance=v;

} 

void deposit (int amount){

if(amount>0) balance +=amount;
else cout<<"enter vaslid amount"<<endl;
}

void withdraw(int amount){
    if(amount<=balance && amount >0) balance-=amount;
   else cout<<"insufficient balance"<<endl; 
}

int getbalance(){
    return  balance   ;
}


};

int main(){

    account a1(2000);
    a1.deposit(200);
    a1.withdraw(2201);
    cout<<a1.getbalance()<<endl;







    return 0;
}