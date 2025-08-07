// reversing the link list

#include<iostream>
#include<stack>
using namespace std;
stack<int>st;
int top=0;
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

//reverse function1 with time complexicity O(2n) and space complexicity O(n)
node* reverese1(node* head){
    if(head==nullptr && head->next==nullptr){
        return head;
    }
    else{
        node* temp = head;
        while(temp!=nullptr){
            st.push(temp->data);
            temp=temp->next;
        }
        delete temp;
        node* temp1 = head;
        while (temp1!=nullptr)
        {
            temp1->data = st.top();
            st.pop();
            temp1=temp1->next;
        }
        return head;
    }
}

node* reverse(node* head){
    if(head==nullptr && head->next==nullptr){
        return head;
    }else{
        node* prev = nullptr;
        node* current = head;
        while (current!=nullptr)
        {
            prev=current->back;
            current->back=current->next;
            current->next = prev;
            current = current->back;    
        }
        head=prev->back;
        return head;
    }
}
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
    head = createdbllinklist(head, 40);
    head = reverse(head); // 40 <-> 30 <-> 20 <-> 10 <-> NULL
    head = reverese1(head);   // 10 <-> 20 <-> 30 <-> 40 <-> NULL

    // Display
    printListForward(head);
}