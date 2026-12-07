#include<bits/stdc++.h>
using namespace std;

int evaluate(vector <string> tokens){
    stack <int> s;
    int op1 , op2;
    for(string itr: tokens)
    if( itr == "+" ||itr == "-" || itr == "/" || itr == "%" || itr == "^" || itr == "*"){
        op2 = s.top();
        s.pop();
        op1 = s.top();
        s.pop();
        if(itr == "+"){
            s.push(op1+op2);
        }
        else if(itr == "-"){
            s.push(op1-op2);
        }
        else if(itr == "/"){
            s.push(op1/op2);
        }
        else if(itr == "%"){
            s.push(op1%op2);
        }
        else if(itr == "*"){
            s.push(op1*op2);
        }
        else if(itr == "^"){
            s.push(op1^op2);
        }
    }
    else {
        s.push(stoi(itr));
    }
    
}

int main(){
    string postfix;
    cout << "Enter the postfix expression to evaluate: ";
    getline(cin,postfix);
    stringstream ss(postfix);
    string token;
    vector <string> tokens;
    while(ss >> token){
        tokens.push_back(token);
    }
    cout << evaluate(tokens);
    return 0;
}