// A Function to find the depth / height of a binary tree

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;

};

Node *newNode(int value){
    Node *node = new Node();
    node->data = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}

int height(Node *root){
    if(root == NULL){
        return 0;
    }
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    return max(leftHeight,rightHeight) + 1;

}

int main(){
    Node *root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);


    cout<<"Height of a tree= "<<height(root);
    return 0;
}