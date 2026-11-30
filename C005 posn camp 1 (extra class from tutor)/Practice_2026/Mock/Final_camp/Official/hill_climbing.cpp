#include <bits/stdc++.h>
using namespace std ;

vector<long long>v ;
vector<long long>diff ;
long long sum = 0 ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n ;
    cin >> n ;
    v.resize(n) ;
    for (size_t i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    for (size_t i = 1 ; i < n ; i++){
        if (v[i] > v[i-1]){
            long long d = (v[i-1] - v[i]) * (v[i-1] - v[i]) ;
            diff.push_back(d) ;
        }
        else {
            diff.push_back(0) ;
        }
    }
    sort(diff.begin(),diff.end()) ;
    for (auto d : diff){
        sum += d ;
    }
    cout << sum - diff[diff.size()-1] << "\n" ;
    return 0 ;
}