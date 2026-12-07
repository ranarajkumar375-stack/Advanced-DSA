#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node *left;
    Node *right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};
void preorder(Node *root){
    if(root == NULL){
        return;
    }
    cout << root -> data << " ";
    preorder(root -> left);
    preorder(root -> right);
}
void Inorder(Node *root){
     if(root == NULL){
        return;
    }
    Inorder(root -> left);
    cout << root -> data << " ";
    Inorder(root -> right);
}
void postorder(Node *root){
    if(root == NULL){
        return;
    }
    postorder(root ->left);
    postorder(root ->right);
    cout << root -> data << " ";
}
Node *createTree(){
    int val;
    cin >> val;
    if(val == -1){
        return NULL;
    }
    Node* root = new Node(val);
    cout << "Value for left child " << val << ": ";
    root->left = createTree();
    cout << "Value for right child " << val<<": ";
    root->right = createTree();
    return root;
}
int main(){
    cout << "Enter the root value: ";
    Node *root = createTree();
    cout << "\nPreorder: " ;
    preorder(root);
    cout << "\nInorder: ";
    Inorder(root);
    cout << "\nPostorder: " ;
    postorder(root);
    return 0;
}