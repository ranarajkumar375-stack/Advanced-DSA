#include<bits/stdc++.h>
using namespace std;
class PriorityQueue{
    private:
    int *arr;
    int rear;
    int size;

    public:
    PriorityQueue(int n){
        size = n;
        rear = -1;
        arr = new int[size];
    }
    bool isempty(){
        return rear == -1;
    }
    bool isfull(){
        return rear== size-1;
    }
    void enqueue(int val){
        if (isfull()){
            cout << "Overflow"<<endl;
            return;
        }
        int i = rear;
        while ( i >=0 && arr[i] > val){
            arr[i+1] = arr[i];
            i--;
        }
        arr[i+1] = val;
        rear = rear +1;
        cout << "The value is inserted: " <<val;
    }
    int dequeue(){
        if(isempty()){
          cout << "Underflow" << endl;
          return -1;
        }
        int item = arr[rear];
        rear = rear +1;
        return item;
    }
    int peak(){
        if (isempty()){
            cout << "Underflow" <<endl;
            return -1;
        }
        return arr[rear];

    }
    void display(){
      if (isempty()){
            cout << "Underflow" <<endl;
            return ;
        }
        for (int i =rear ; i>=0 ; i--){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main(){
    int n ,choice , val;
    cout << "Enter the size: ";
    cin >> n;
    PriorityQueue pq(n);
    do{
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peak" << endl;
        cout << "4. Display" << endl;
        cout << "5. Enter the value" << endl;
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
    }
    
}