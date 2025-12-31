// Implementing a Ciruclar linked list with the feature of traversal and insertion

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
    
};

// Head pointer
Node *head = NULL;

// Insert At End

void InsertEnd(int val){
    Node *newNode = new Node();
    newNode->data=val;

    //Case 1: Empty List
    if(head == NULL){
        head = newNode;
        newNode->next = head;
        return;
    }
    // Case2: Non-empty List

    Node *temp = head;
    while(temp->next!= head){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
}

// Traversal

void Display(){
    if (head == NULL){
        cout<<"List is empty\n";
        return;

    }
    Node *temp = head;
    cout<<"Circular Linked list: ";
    do{
        cout<<temp->data<<"<->";
        temp = temp->next;
    }
    while(temp!=head);{
        cout<<"(back to head)";

    }
}

int main(){
    InsertEnd(10);
    InsertEnd(20);
    InsertEnd(30);

    Display();
    return 0;
}