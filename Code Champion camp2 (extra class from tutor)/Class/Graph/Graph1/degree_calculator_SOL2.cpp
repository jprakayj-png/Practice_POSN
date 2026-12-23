#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;
    // set vector for operation , set space n+1 (0 we don't use so we need to add 1 )
    vector<int> in(n+1) , out(n+1) , sum_in(n+1) , sum_out(n+1) ;

    // in[i] = in-degree of node
    // out[i] = out-degree of node
    // sum_in[i] = sum of weight in-degree
    // sum_out[i] = sum of weight out-degree

    // operation
    for (int i = 0 ; i < m ; i++){
        int u , v , w ;
        cin >> u >> v >> w ;
        out[u]++ ; // count out-degree of node
        in[v]++ ; // count in-degree of node
        sum_out[u] += w ; // summation of weight during out-degree node
        sum_in[v] += w ;  // summation of weight during in-degree node
    }

    // showing pattern
    for (int i = 1 ; i <= n ; i++){
        cout << i << ": " << in[i] << " " ;
        cout << out[i] << " " << sum_out[i] << " " ;
        cout << sum_in[i] << "\n" ;
    }

    return 0 ;
}