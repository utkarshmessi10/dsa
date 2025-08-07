// delete from last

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
node* insert_from_back(node* head, int data){
    node* newnode= new node(data);//standlone node created pointing at null;
    if(head==nullptr){
        //list is empty
        return newnode;
    }
    node* temp=head;
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    temp->next=newnode;
    return head;
}
//delete from last
node* deletefromlast(node* head) {
    if (head == nullptr) {
        cout << "linklist is empty" << endl;
        return nullptr;
    }
    if (head->next == nullptr) {
        // Only one node
        delete head;
        return nullptr;
    }
    node* temp = head;
    node* pre = nullptr;
    while (temp->next != nullptr) {
        pre = temp;
        temp = temp->next;
    }
    pre->next = nullptr;
    delete temp;
    return head;
}

int main() {
    node* head = nullptr;
    head = insert_from_back(head, 10);
    head = insert_from_back(head, 20);
    head = insert_from_back(head, 30);
    head = deletefromlast(head);
    // Display
    node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
