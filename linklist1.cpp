// create a link list in cpp with elements given by users from starting


#include<iostream>
using namespace std;

struct node {
    int data;
    node* next;

    node(int data1, node* next1) {
        data = data1;
        next = next1;
    }

    node(int data1) {
        data = data1;
        next = nullptr;
    }
};

node* linklist(node* head, int data) {
    node* newnode = new node(data, head);
    return newnode;
}
int main() {
    node* head = nullptr;
    head = linklist(head, 10);
    head = linklist(head, 20);
    head = linklist(head, 30);

    // Display
    node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
