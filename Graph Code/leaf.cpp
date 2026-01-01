// A code to Count leaf node in a binary tree

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
    Node(int val):data(val),left(NULL),right(NULL){}
};

int countleaf(Node *root){
    if(root == NULL){
        return 0;
    }
    // if Node is leaf
    if(root->left == NULL && root->right == NULL){
        return 1;
    }
    // count leaf nodes in a left and right subtree
    return countleaf(root->left)+countleaf(root->right);
}

int main(){
    // Creating a binary tree
    Node *root= new Node(1);
    root->left  = new Node(2);
    root->right  = new Node(3);
    root->left->left  = new Node(4);
    root->left->right  = new Node(5);

    cout<<"Number of leaf nodes:"<<countleaf(root);
    return 0;
}
