#include<iostream>
using namespace std;

struct node{
    int data;
    node*next;
};

int main(){
    node* head = new node;
    node* second = new node;
    node* third = new node;
    node* fourth = new node;

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = nullptr;

    head->data = 45;
    second->data = 57;
    third->data = 23;
    fourth->data = 89;

    cout << "Starting address (head): " << head << endl << endl;

    node* temp = head;
    while(temp != nullptr){
        cout << "Node address : " << temp << endl;
        cout << "Data         : " << temp->data << "   (at " << &temp->data << ")" << endl;
        cout << "Next         : " << temp->next << "   (stored at " << &temp->next << ")" << endl << endl;
        temp = temp->next;
    }

    return 0;
}