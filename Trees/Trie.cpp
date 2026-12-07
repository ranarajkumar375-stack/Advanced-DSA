#include<bits/stdc++.h>
using namespace std;

class Trie {
public:
    Trie* array[26];
    bool isendofword;
    Trie() {
        isendofword = false;
        for(int i=0;i<26;i++){
            array[i] = nullptr;
        }
    }
    
    void insert(string word) {
        Trie* current = this;
        for (char ch : word){
            int index = ch -'a';
            if(current -> array[index] == nullptr){
               current -> array[index] = new Trie ();
            }
            current = current -> array[index];
        }
        current -> isendofword = true;
    }
    
    bool search(string word) {
           Trie* current = this;
        for (char ch : word){
            int index = ch -'a';
            if(current -> array[index] == nullptr){
                 return false;
            }
            current = current -> array[index];
        }
        return current -> isendofword;
    }
    
    bool startsWith(string prefix) {
          Trie* current = this;
    for (char ch : prefix) {
        int index = ch - 'a';
        if (current->array[index] == nullptr) {
            return false;
        }
        current = current->array[index];
    }
    return true;
    }
};
int main(){
    Trie t;
    t.insert("car");
    t.insert("cat");
    t.insert("case");
    t.insert("dog");
    t.insert("dot");
    cout << "Search : ca : " << t.search("ca")     << endl ;
    cout << "Search : case : " << t.search("case") << endl ;
    cout << "Prefix : do : " << t.startsWith("do") << endl ;
    cout << "Prefix : dot : " << t.search("dot") << endl ;
}