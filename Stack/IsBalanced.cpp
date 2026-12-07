#include <bits/stdc++.h>
using namespace std;

bool isbalanced (string exp){
    stack <char> s;
    for (char ch : exp){
        if ( ch== '('){
            s.push(ch);
        }
        else if ( ch == ')'){
            if (s.empty()){
                return false;
            }
            s.pop();
        }
    }
    if (s.empty()){
        return true;

    }
    else return false;
}

int main (){
    string exp;
    cout << "Enter the expression: ";
    cin >> exp;
    cout << isbalanced(exp);
}