#include <iostream>
using namespace std;

// Node structure
struct Node
{
    /* data */
    int data;
    Node *prev ;
    Node *next; 
    
};

// Head Pointer
Node *head = NULL;

// Insertion Operation

// Insertion at Head
void insertHead(int value){
    Node *newNode = new Node();
    newNode ->data = value;
    newNode ->prev = NULL;
    newNode ->next = NULL;

    if(head != NULL){
        head->prev = newNode;

        head = newNode;
        cout<<value<<"inserted at head\n";
    }
}

// Insert at tail

void InsertTail(int value){
    Node *newNode = new Node();
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;

    if(head == NULL){
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    Node *temp = head;
    while(temp ->next != NULL){
        temp = temp->next;
        temp ->next = newNode;
        newNode ->prev = temp;
        cout<<value<<"inserted at tail\n";

    }

}
//Deletion Operation
void deletehead(){
    if(head == NULL){
        cout<<"list is empty\n";
        return;
    }
    Node *temp = head;
    head = head->next;

    if(head != NULL){
        head->prev = NULL;
        cout<<temp->data<<"deleted from head\n";
        delete temp;
    }



}
// Display
void display(){
    if(head == NULL){
        cout<<"list is empty\n";
        return ;

    }
    Node *temp = head;
    cout<<"doubly Linked list:";
    while(temp!=NULL){
        cout<<temp->data<<"<->";
        temp=temp->next;
    }
    cout<<"NULL\n";
}


int main(){
    insertHead(10);
    insertHead(20);
    insertHead(30);
    insertHead(40);
    display();
    deletehead();
    display();
    return 0;
}