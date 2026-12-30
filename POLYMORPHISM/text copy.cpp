#include <iostream>
using namespace std;

// ADT: सिर्फ contract, कोई implementation नहीं
class List {
public:
    virtual void insert(int value) = 0;
    virtual void display() = 0;
};

// Concrete DS 1: Array
class ArrayList : public List {
    int arr[100];
    int count = 0;
public:
    void insert(int value) override { arr[count++] = value; }
    void display() override {
        for (int i = 0; i < count; i++) cout << arr[i] << " ";
        cout << endl;
    }
};

// Concrete DS 2: Linked List (tail पर insert, ताकि order same रहे)
class LinkedList : public List {
    struct Node { int data; Node* next; };
    Node* head = nullptr;
public:
    void insert(int value) override {
        Node* n = new Node{value, nullptr};
        if (!head) { head = n; return; }
        Node* t = head;
        while (t->next) t = t->next;
        t->next = n;
    }
    void display() override {
        for (Node* t = head; t; t = t->next) cout << t->data << " ";
        cout << endl;
    }
};

int main() {
    List* a = new ArrayList();
    List* b = new LinkedList();
    a->insert(10); a->insert(20);
    b->insert(10); b->insert(20);
    a->display();   // 10 20
    b->display();   // 10 20
}

