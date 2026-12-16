#include <bits/stdc++.h>
using namespace std;

int main(){
    priority_queue<int> pq;
    pq.push(90);
    pq.push(82);
    pq.push(64);
    pq.push(98);
    pq.push(98);
    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    cout<<endl;
    priority_queue<int,vector<int>,greater<int>> p;
    p.push(90);
    p.push(82);
    p.push(64);
    p.push(98);
    p.push(98);
    while(!p.empty()){
        cout<<p.top()<<" ";
        p.pop();
    }
    
}