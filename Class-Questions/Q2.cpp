// #include<iostream>
// #include<vector>
// using namespace std;

// int waystoClimb(int n , vector<int> blocked){
//     if(n<0) return 0;
//     else if(n==0) return 1;
//     if (blocked[n]==true) return 0;
//     return waystoClimb( n-1,blocked) + waystoClimb(n-2,blocked);
// }

// int main(){
//     int n,k;
//     cin >> n ,k;
//     vector<bool> blocked(n+1,false);
//     for(int i=0; i<k; i++){
//         int s;
//         cin >> s;
//         blocked[s] = true;
//     }
//     cout << "Ways are : " << waystoClimb(n,blocked);
//     return 0;
// }

//<------------- BY Dynamic Programming----------->
#include <iostream>
#include <vector>
using namespace std;

int waystoClimb(int n, vector<bool> &blocked, vector<int> &dp) {
    if (n < 0) return 0;
    if (n == 0) return 1;
    if (blocked[n]) return 0;
    if (dp[n] != -1) return dp[n];
    return dp[n] = waystoClimb(n - 1, blocked, dp) + waystoClimb(n - 2, blocked, dp);
}
int main() {
    int n, k;
    cin >> n >> k;
    vector<bool> blocked(n + 1, false);
    for (int i = 0; i < k; i++) {
        int s;
        cin >> s;
        blocked[s] = true;
    }
    vector<int> dp(n + 1, -1);
    cout << "Ways are : " << waystoClimb(n, blocked, dp);
    return 0;
}
