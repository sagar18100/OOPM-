#include<iostream>
using namespace std;

class BankAccount{

protected:
string accountNUmber;
float balance;
public:
BankAccount(string acc, float balance){
    this->accountNUmber=acc;
    this->balance=balance;

}
void deposit(float a) {
    this->balance=a+balance;
}
 
float DisplayBalance(){
    cout<<accountNUmber<<endl;
    cout<<balance;

}

};
class SavingsAccount: public BankAccount{

public: 
double interestRate;
SavingsAccount(double interestRate , float balance , string acc):BankAccount(acc, balance){
    this->interestRate=interestRate;
}

void addInterst(){
    double interst=balance*(interestRate/100.0);
    balance+=interst;
    cout<<interst;
}

};

class CurrentAccount: public BankAccount{

    public :
    double overdraftLimit;
    CurrentAccount(double a , float balance , string acc ): BankAccount( acc, balance){
        this->overdraftLimit=a;
    }
    void withdraw(double amount ){
        if(balance-amount>=overdraftLimit){
            balance=balance-amount;
            cout<<"you have successfully withdraw"<< amount<<endl;
        }
        else{
            cout<<"overdraft limit exceeded"<<endl;
        }

    }
    void finalbs(){
        cout<<balance;
    }

};

int main(){
SavingsAccount s1(5,500000, "0133SBI");
s1.deposit(2000);
s1.addInterst();
s1.DisplayBalance();

CurrentAccount c1(5000,400000, "342SD");
c1.withdraw(7900);
c1.finalbs();

return 0;
}