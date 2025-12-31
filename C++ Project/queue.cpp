// Implement Queue using single linked list in C++ and demonstrate enqueue/dequeue operation

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

// front and rear pointer
Node *rear =NULL;
Node *front= NULL;

// Enqueue Operation
void enqueue(int x){
    Node *n = new Node();
    n->data = x;
    n->next=NULL;

    if(rear ==NULL){
        front = rear = n;
    }
    else{
        rear->next= n;
        rear = n;
    }
    cout<<x<<" Enqueued\n";
}

// Dequeue Operation
void dequeue(){
    if(front == NULL){
        cout<<"Queue underflow\n";
        return;
    }
    Node *temp = front;
    cout<<front->data<<" deqeue\n";
    front = front->next;

    if(front == NULL){
        rear = NULL;
    }
    delete temp;
}

// Display Queue
void display(){
    Node *temp = front;
    cout<<"Queue: ";
    while(temp!=NULL){
        cout<<temp->data<<"<->";
        temp=temp->next;

    }
    cout<<"NULL\n";
}

// Main Function
int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    display();

    dequeue();
    display();

    return 0;
}
