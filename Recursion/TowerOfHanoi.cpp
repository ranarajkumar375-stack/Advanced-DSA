#include<bits/stdc++.h>
using namespace std;

void TowerOfHanoi(char source , char aux , char dest, int n){
    if (n==1){
        cout << "Move disk from " << source << " to " << dest << endl;
        return;
    }
    TowerOfHanoi( source , dest , aux , n-1);
    cout << "Move disk from " << source << " to " << dest << endl;
    TowerOfHanoi( aux ,source , dest , n-1);
}
int main (){
    int n;
    cout << "Enter the number of disk: ";
    cin >> n;
    TowerOfHanoi('A' ,'B','C',n);
    return 0;
}