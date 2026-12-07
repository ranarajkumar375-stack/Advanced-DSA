#include<iostream>
using namespace std;

int waystoClimb(int n){
     int a =0 , b=1 , c=2,d;
        if (n==0) return 1;
        else if (n==1) return 1;
        else if (n==2) return 2;
        else {
            for (int i=3;i<=n;i++){
                d = a+b+c;
                a=b;
                b=c;
                c=d;
            }
        }
        return d;
}

int main(){
    int n;
    cin >> n;
    cout << "Ways to climb: ";
    cout << waystoClimb(n);
}