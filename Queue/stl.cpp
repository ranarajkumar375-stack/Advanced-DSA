#include <bits/stdc++.h>
using namespace std;

int main(){
    queue <int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    cout << "Front Element: " << q.front()<< endl;
    cout << "Last Element: " << q.back() << endl;
    q.pop();
    cout << "Front Element: " << q.front();

}