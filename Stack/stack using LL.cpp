#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
    int data;
    Node* next;
    Node(int value){
        data = value;
        next = NULL;
    }
};
class Stack {
    Node* top;
    public:
    Stack(){
        top = NULL;
    }
    bool isempty(){
        return top == NULL;
    }
    void push(int x){
        Node* Newnode = new Node(x);
        Newnode -> next = top;
        top = Newnode;
        cout << "Value Pushed is " << x;
    }
    void pop(){
        if (isempty()){
            cout << "stack is empty";
            return;
        }
        Node* temp = top;
        cout << "Popped Value :" << top -> data;
        top = top -> next;
        delete temp;
    }
    void peak(){
        if (isempty()){
            cout << "stack is empty";
            return;
        }
        cout << top -> data;
    }
    void display(){
        if (isempty()){
            cout << "Stack is empty";
            return;
        }
        Node * temp = top;
        while(temp != NULL){
            cout << temp -> data << " ";
            temp = temp -> next;
        }
    }

};

int main(){
      Stack s;
      int choice , val;
      do {
        cout << " 1. Push" << endl;
        cout << " 2. Pop" << endl;
        cout << " 3. Peak" << endl;
        cout << " 4. Display" << endl;
        cout << " 5. Exit" << endl;
        cout << "Enter your choice:";
        cin >> choice;
        switch(choice){
            case 1: cout << "Enter the value:";
            cin >> val;
            s.push(val);
            break;
            case 2: s.pop();
            break;
            case 3: s.peak();
            break;
            case 4: s.display();
            break;
            case 5: cout << "Exit the Program";
            break;
            default: cout << "Invalid choice"; 
        }
      } while (choice != 5);
      return 0;
       
};