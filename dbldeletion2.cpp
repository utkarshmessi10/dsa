// delete from back;

#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
    node* back;
    public:
    node(int data1 , node* next1 , node* pre1){
        data= data1;
        next= next1;
        back= pre1;
    }
        node(int data1){
        data= data1;
        next= nullptr;
        back= nullptr;
    }
};
node* createdbllinklist(node* head , int data){
    if(head==nullptr){
        node* newnode = new node(data , nullptr , nullptr);
        return newnode;
    }else{
        node* temp = head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        node* newnode = new node(data ,  nullptr , temp);
        temp->next = newnode;
    }
    return head;
}
node* delete_from_back(node* head) {
    if (head == nullptr) {
        cout << "Doubly linked list is already empty" << endl;
        return head;
    } else {
        node* temp = head;
        node* pretemp;
        while(temp->next!=nullptr){
            pretemp=temp;
            temp=temp->next;
        }
        pretemp->next=nullptr;
        delete temp;
        return head;
        // its good 
    }
}


void printListForward(node* head) {
    if (head == nullptr) {
        cout << "List is empty.\n";
        return;
    }

    node* temp = head;
    do {
        cout << temp->data << " <-> ";
        temp = temp->next;
    } while (temp != nullptr);
    cout << "NULL\n";
}

int main() {
    node* head = nullptr;
    head = createdbllinklist(head, 10);
    head = createdbllinklist(head, 20);
    head = createdbllinklist(head, 30);
    head = delete_from_back(head);
    // Display
    printListForward(head);
}
