#include <bits/stdc++.h>
using namespace std ;

vector<long long>step ;
vector<long long>sum ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n , target ;
    cin >> n >> target ;
    step.resize(n) ;
    sum.resize(n+1) ;
    sum[0] = 0 ;
    for (int i = 1 ; i <= n ; i++){
        cin >> step[i-1] ;
        sum[i] = step[i-1] + sum[i-1] ;
    }
    cout << sum[n] << "\n" ;
    sort(step.begin(),step.end()) ;
    auto f = lower_bound(step.begin(),step.end(),target) ;
    if (f != step.end() && *f >= target){
        cout << step.end() - f << "\n" ;
    }
    else {
        cout << 0 << "\n" ;
    }
    cout << step[n-1] << "\n" ;
    return 0 ;
}