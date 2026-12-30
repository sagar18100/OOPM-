#include <iostream>
using namespace std;

class PaymentMethod {                  // interface
public:
    virtual void pay(double amount) = 0;
    virtual ~PaymentMethod() {}
};

class UPI : public PaymentMethod {
public:
    void pay(double amount) override {
        cout << "Paid Rs " << amount << " by UPI\n";
    }
};

class Card : public PaymentMethod {
public:
    void pay(double amount) override {
        cout << "Paid Rs " << amount << " by Card\n";
    }
};

// void checkout(PaymentMethod& m) {      // knows only the interface
//     m.pay(500);
// }

int main() {

    UPI p;
    PaymentMethod& u=p;
    u.pay(500);

    Card c;
    PaymentMethod& y=c;
    y.pay(600);
    
    // UPI u;
    // Card c;

    // checkout(u);
    // checkout(c);
}

