#include <bits/stdc++.h>
using namespace std;

class node {
    public :
    int data;
    node* left;
    node* right;
    
    node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

class Binary_Search_Tree {
    public:
        node* insert(node* root , int key){
            if (root == nullptr){
                node* newNode = new node(key);
                return newNode;
            }
            if(root -> data > key){
               root -> left = insert(root -> left , key);
            }
            if (root -> data < key){
                root -> right = insert(root -> right , key);
            }
            return root ;
        }
        void inorder ( node * root){
        if(root == NULL) return;
        inorder (root -> left);
        cout << root -> data << " ";
        inorder(root -> right);
        }

};

int main(){
    Binary_Search_Tree bst;
    node * root ;
    int key , choice ;
    do{
        cout << " 1. Insert:  ";
        cout << "\n 2. Search : ";
        cout << "\n 3. Delete : ";
        cout << "\n 4. Create : ";
        cout << "\n 5. Display Inoreder: ";
        cout << "\n 6. Exit...";
        cout << "\n Enter Your Choice : ";
        cin >> choice;
        switch(choice){
            case 1 : cout << "Enter the value: ";
                     cin >> key;
                     root = bst.insert(root,key);
                     cout << "value inserted. " ;
                     break;

            case 5: cout << "Inorder Traversal is : ";
                    bst.inorder(root);
                    break;
            
        }
    }
}