#include<iostream>
using namespace std;

//Structure for a new node
struct Node{
    int data;
    Node *left;
    Node *right;
    
    Node(int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// Insert a node into a binary search tree
Node *insert(Node *root, int value){
    if( root == nullptr){
        return new Node(value);
    }

    if( value <root->data){
        
    }
}