#include<iostream>
using namespace std;
struct node{
    int data;
    node* back;
    node* next;
    node(int data1, node* back1 , node* next1){
        data=data1;
        back=back1;
        next=next1;
    } 
    node(int data1){
        data=data1;
        back=nullptr;
        next=nullptr;
    }
};
node* createnode(node* head,int data){
    node* newnode = new node(data);
       
}
int main(){
    node* head=nullptr;
    return 0;
}