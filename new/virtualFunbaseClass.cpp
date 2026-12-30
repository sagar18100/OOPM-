#include <iostream>
using namespace std;

class Account {
public:
    virtual int interest() { return 0; }
    virtual ~Account() {}
};

class Savings : public Account {
public:
    int interest() override { return 400; }
};

class Fixed : public Account {
public:
    int interest() override { return 700; }
};

int main() {
    Account* a[2] = { new Savings, new Fixed };
    for (int i = 0; i < 2; i++) {
        cout << a[i]->interest() << '\n';   // 400, then 700
        delete a[i];
    }
}