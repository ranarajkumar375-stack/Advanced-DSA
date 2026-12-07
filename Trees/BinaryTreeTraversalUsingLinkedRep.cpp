#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}
void levelOrderTraversal( Node *root){
    if ( root == nullptr){
        return;
    }
    queue < Node * > q;
    q.push(root);
    while (!q.empty()){
        Node* temp = q.front();
        q.pop();
        cout << temp -> data << " ";
        if ( temp -> left != nullptr){
            q.push(temp -> left);
        }
          if (temp->right != nullptr) {
            q.push(temp->right);
        }
    }
}
int countNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}
int height(Node* root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + max(height(root->left), height(root->right));
}
int countLeafNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}
int sumNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }

    return root->data + sumNodes(root->left) + sumNodes(root->right);
}
// void printTree(Node* root) {
//     if (root == NULL)
//         return;

//     cout << "        " << root->data << endl;
//     cout << "       /  \\" << endl;
//     cout << "     " << root->left->data << "    " << root->right->data << endl;
//     cout << "    /  \\" << endl;
//     cout << "   " << root->left->left->data << "   "
//          << root->left->right->data << endl;
// }


int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    cout << "Preorder: ";
    preorder(root);
    cout << "\nInorder: ";
    inorder(root);
    cout << "\nPostorder: ";
    postorder(root);
    cout << "\nlevelOrderTraversal : "; 
     levelOrderTraversal(root);
    cout << "\nNumber of nodes: " << countNodes(root);
    cout << "\nHeight of tree: " << height(root);
    cout << "\nNumber of leaf nodes: " << countLeafNodes(root);
    cout << "\nSum of all nodes: " << sumNodes(root);
    // cout << "\nTree:\n";
    // printTree(root); 
    return 0;
}