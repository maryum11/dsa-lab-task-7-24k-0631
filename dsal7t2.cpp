// Task#2
// a. Sort the linked list using bubble sort.
// b. Given two singly linked lists, the task is to insert nodes of the second list into the first
// list at alternate positions of the first list and leave the remaining nodes of the second
// list if it is longer.
// Input:
// head1: 1->2->3 , head2: 4->5->6->7->8
// Output:
// head1: 1->4->2->5->3->6 , head2: 7->8
#include<iostream>
#include<string>
using namespace std;
class node{
    public:
    node* next;
    int value;
    node(int val):value(val),next(nullptr){}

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
    }
    void displaylist(){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->value<<" ";
        temp=temp->next;
    }
    cout<<endl;
    }
    void bubblesort(){
        node* lastsorted=nullptr;
        bool swapped;
        do{
        swapped=false;
        node* temp=head;
        while(temp->next!=nullptr){
            if(temp->next->value<temp->value){
                // int t=temp->value;
                // temp->value=temp->next->value;
                // temp->next->value=t; 
                swap(temp->value,temp->next->value);
                swapped=true;               
            }
            temp=temp->next;
        }
        lastsorted=temp;

    }
    while(swapped);
}
void mergelist(linkedlist &l2){
    node* curr1=head;
    node* curr2=l2.head;
    node* next1;
    node* next2;
    while(curr1!=nullptr&&curr2!=nullptr){
        next1=curr1->next;
        next2=curr2->next;
        curr1->next=curr2;
        curr2->next=next1;
        curr1=next1;
        curr2=next2;
    }
}
};
int main(){
    linkedlist l1;
    linkedlist l2;
    l1.insertattail(20);
    l1.insertattail(10);
    l1.insertattail(50);
    l1.insertattail(40);
    l1.insertattail(30);
    cout<<endl;
    l1.displaylist();
    l2.insertattail(60);
    l2.insertattail(70);
    l2.insertattail(80);
    l2.insertattail(90);
    l2.insertattail(100);
    l2.displaylist();
    l1.bubblesort();
    l1.displaylist();
    l1.mergelist(l2);
    l1.displaylist();
}