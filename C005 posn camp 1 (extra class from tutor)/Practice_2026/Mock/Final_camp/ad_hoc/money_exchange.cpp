#include <bits/stdc++.h>
using namespace std ;

vector<int>banknotes ;
int target ;
int ans = INT_MAX ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    banknotes.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> banknotes[i] ;
    }
    cin >> target ;

    vector<int>dp(target + 1 , INT_MAX) ;
    dp[0] = 0 ;

    for (int i = 1 ; i <= target ; i++){
        for (auto coin : banknotes){
            if (i - coin >= 0 && dp[i - coin] != INT_MAX){
                dp[i] = min(dp[i],dp[i-coin] + 1) ;
            }
        }
    }
    if (dp[target] == INT_MAX){
        cout << 0 << "\n" ;
    }
    else {
        cout << dp[target] << "\n" ;
    }
    return 0 ;
}