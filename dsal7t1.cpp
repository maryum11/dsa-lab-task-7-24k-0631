// Task#1
// a. Delete the node from front, last and at any position and display the updated list.
// b. Given the head of a Doubly Linked List, reverse the list in-place so that the first node
// becomes the last, the second node becomes the second last, and so on. Return the new
// head of the reversed list.
// Note: use the recursive approach to achieve this task.
#include<iostream>
using namespace std;
class node{
    public:
    node* prev;
    node* next;
    int value;
    node(int val):value(val),prev(nullptr),next(nullptr){}
};
class linkedlist{
    public:
    node* head;
    linkedlist(){
        head=nullptr;
    }
    void insertattail(int val){
        node* n=new node(val);
        if(!head){
            head=n;
            return;
        }
        node* temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->next=n;
        n->prev=temp;
    }
    void deletefromend(){ 
        if(!head){
            return;
        }
        if(!head->next){
            delete head;
            head=nullptr;
            return;
        }
        node* temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->prev->next=nullptr;
        delete temp;

    }
    void deletefromfront(){
        if(!head){
            return;
        }
        node* temp=head;
        head=head->next;
        if(head)
        head->prev=nullptr;
        delete temp;
    }
    void displaylist(){
        node* temp=head;
        while(temp!=nullptr){
            cout<<temp->value<<" ";
            temp=temp->next;
        }

        cout<<endl;
    }
    node* reverselist(node* head){
        if(!head||!head->next) return head;
        node* rest= reverselist(head->next);
        head->next->next=head;
        head->prev=head->next;
        head->next=nullptr;
        rest->prev=nullptr;
        return rest;
    }
};
int main(){
    linkedlist l1;
    l1.insertattail(10);
    l1.insertattail(20);
    l1.insertattail(30);
    l1.insertattail(40);
    l1.insertattail(50);
    l1.displaylist();
    l1.deletefromend();
    l1.displaylist();
    l1.deletefromfront();
    l1.displaylist();
    l1.head=l1.reverselist(l1.head);
    l1.displaylist();
}