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
node* insertion_from_front(node* head , int data){
    if (head == nullptr) {
        node* newnode = new node(data , nullptr , nullptr);
        return newnode;
    } else {
        node* newnode = new node(data , head , nullptr);
        head->back = newnode;
        head = newnode;  // THIS is the key: update head
        return head;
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
    head = insertion_from_front(head, 10);
    head = insertion_from_front(head, 20);
    head = insertion_from_front(head, 30);
    // Display
    printListForward(head);
}