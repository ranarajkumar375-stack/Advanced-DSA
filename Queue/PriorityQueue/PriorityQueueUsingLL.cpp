#include<bits/stdc++.h>
using namespace std;
class Node {
    public:
    int data;
    int pr;
    Node* next;
    Node(int val , int priority){
        data = val;
        pr = priority;
        next = NULL;
    }
};
class PriorityQueueLL{
    private:
    Node* front;

    public:
    PriorityQueueLL(){
        front = NULL;
    }
    bool isempty(){
        return front == NULL;
    }
    void enqueue(int val , int priority ){
        Node *newNode = new Node(val,priority);
        if(isempty()){
            front = newNode;
        }
        
   else if(newNode->pr <front->pr){
            newNode->next=front;
            front=newNode;
        }
        else{
            Node *temp=front;
            while(temp->next!=NULL && temp->next->pr<newNode->pr){
                temp=temp->next;
            }
            newNode->next=temp->next;
            temp->next=newNode;
        }
    }
    void Delete(){
        if (isempty()){
            cout << "Underflow";
            return;
        }
        Node *temp = front;
        front = front -> next;
        cout << "Deletd value is: " << temp -> data <<endl;
        cout << "Deletd priority is: " << temp -> pr;
        delete temp;
    }
    void peak(){
        if (isempty()){
            cout << "Underflow";
            return;
        }
        cout << "First value is: " << front -> data <<endl;
        cout << "First priority is: " << front -> pr;
    }
    void display(){
        if(isempty()){
            cout<<"Nothing to print"<<endl;
            return;
        }
        Node *temp=front;
        while(temp!=NULL){
            cout<<temp->data<<"->"<<temp->pr<<endl;
            temp=temp->next;
        }
    }

};
int main() {
    PriorityQueueLL pq;
    pq.enqueue(10, 2);
    pq.enqueue(20, 1);
    pq.enqueue(30, 3);
    pq.enqueue(40, 0);
    cout << "Priority Queue after enqueuing:\n";
    pq.display();
    cout << "\nPeek at the front element:\n";
    pq.peak();
    cout << endl;
    cout << "\nDeleting elements one by one:\n";
    pq.Delete();
    cout << endl;
    pq.Delete();
    cout << endl;
    cout << "\nPriority Queue after deletions:\n";
    pq.display();
    return 0;
}
