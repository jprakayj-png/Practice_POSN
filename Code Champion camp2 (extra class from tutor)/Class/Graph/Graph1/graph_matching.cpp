#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int mx = 0 ;
    int n1 , m1 ;
    cin >> n1 >> m1 ;
    vector<int>adj1[n1+1] ;
    for (int i = 0 ; i < m1 ; i++){
        int u , v ;
        cin >> u >> v ;
        mx = max(mx,u) ;
        adj1[u].push_back(v) ;
        adj1[v].push_back(u) ;
    }

    int n2 , m2 ;
    cin >> n2 >> m2 ;
    vector<int>adj2[n2+1] ;
    for (int i = 0 ; i < m2 ; i++){
        int u , v ;
        cin >> u >> v ;
        mx = max(mx,u) ;
        adj2[u].push_back(v) ;
        adj2[v].push_back(u) ;
    }

    bool s = 1 ;
    for (int i = 1 ; i <= mx ; i++){
        sort(adj1[i].begin(),adj1[i].end()) ;
        sort(adj2[i].begin(),adj2[i].end()) ;
        if (adj1[i].size() != adj2[i].size()){
            s = 0 ;
            break ;
        }
        else {
            for (int j = 0 ; j < adj1[i].size() ; j++){
                if (adj1[i][j] != adj2[i][j]){
                    s = 0 ;
                    break ;
                }
            }
        }
        if (!s){
            break ;
        }
    }

    if (s){
        cout << "SAME\n" ;
    }
    else {
        cout << "DIFF\n" ;
    }
    return 0 ;
}