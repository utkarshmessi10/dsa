// create a link list in cpp with elements given by users and insert from end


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

//inserting at end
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
//
int main() {
    node* head = nullptr;
    head = insert_from_back(head, 10);
    head = insert_from_back(head, 20);
    head = insert_from_back(head, 30);

    // Display
    node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
