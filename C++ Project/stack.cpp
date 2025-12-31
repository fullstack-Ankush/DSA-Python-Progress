// Implement A Stack using Single Linked list and implement a Push and Pop Operation

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

// Head pointer
Node *top = NULL;

// Push Operation
void push(int x){
    Node *n = new Node();
    n->data=x;
    n->next=top;
    top=n;
    cout<<x<<"  pushed\n";
}
// Pop Operation
void pop(){
    if(top==NULL){
        cout<<"Stack Underflow\n";
        return;
    }
    Node *temp = top;
    cout<<temp->data<<"  Popped\n";
    top = top->next;
    delete temp;

}

// Display Stack
void display(){
    Node *temp = top;
    cout<<"Stack: ";
    while(temp!=NULL){
        cout<<temp->data<<"<->";
        temp=temp->next;
    }
    cout<<"NULL\n";
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    pop();
    display();
}

