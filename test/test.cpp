#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int marks;
};

int main() {
    Student s[3];
    for (int i = 0; i < 3; i++)
        cin >> s[i].name >> s[i].marks;

    int top = 0;
    for (int i = 1; i < 3; i++)
        if (s[i].marks > s[top].marks) top = i;

    cout << "Topper: " << s[top].name;
}