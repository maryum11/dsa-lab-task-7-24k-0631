#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
void push(Node*& head, int data){
    Node* n=new Node{data, head};
    head=n;
}
void swap(Node* a, Node* b){
    int t=a->data;
    a->data=b->data;
    b->data=t;
}
Node* partition(Node* low, Node* high, Node** newLow, Node** newHigh){
    int pivot = high->data;
    Node* prev = NULL, *cur = low, *tail = high;
    Node* pivotNode = high;
    Node* last = pivotNode;
    while (cur != high){
        if (cur->data<pivot){
            if ((*newLow)==NULL) *newLow = cur;
            prev = cur;
            cur = cur->next;
        }else{
            if (prev) prev->next = cur->next;
            Node* tmp = cur->next;
            cur->next = NULL;
            tail->next = cur;
            tail = cur;
            cur = tmp;
        }
    }
    *newHigh = tail;
    return pivotNode;
}
Node* quickSortRec(Node* low, Node* high){
    if (!low || low == high) return low;
    Node* newLow = NULL, *newHigh = NULL;
    Node* pivot = partition(low, high, &newLow, &newHigh);
    if (newLow != NULL){
        Node* temp=newLow;
        while (temp!=NULL && temp->next != pivot){
             temp = temp->next;
        }
        if (temp!=NULL) {
             temp->next = NULL;
        }
        newLow = quickSortRec(newLow, temp);
        Node* end = newLow;
        while (end && end->next) {
            end = end->next;
        }
        if(end){
            end->next = pivot;
        }
    }
    pivot->next = quickSortRec(pivot->next, newHigh);
    return (newLow == NULL) ? pivot : newLow;
}
Node* getTail(Node* cur) {
    while (cur && cur->next) cur = cur->next;
    return cur;
}
void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
}
int main() {
    int arr[]={10,7,8,9,1,5,3};
    Node* head=NULL;
    for (int i=6;i>=0;i--) push(head, arr[i]);
    head=quickSortRec(head, getTail(head));
    printList(head);
}
