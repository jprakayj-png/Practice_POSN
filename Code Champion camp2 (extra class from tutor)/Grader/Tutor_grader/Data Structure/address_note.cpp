#include <bits/stdc++.h>
using namespace std ;

map<string , int>book ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    cin >> n ;
    while(n--){
        string name ;
        int addr ;
        cin >> name >> addr ;
        book[name] = addr ;
    }
    cin >> m ;
    while(m--){
        string order ;
        cin >> order ;
        string name ;
        int addr ;
        if (order == "add"){    
            cin >> name >> addr ;
            if (book.find(name) != book.end()){
                cout << name << " already exists\n" ;
            }
            else {
                book[name] = addr ;
            }
        }
        else if (order == "edit"){
            cin >> name >> addr ;
            book[name] = addr ;
        }
        else if (order == "remove"){
            cin >> name ;
            book.erase(name) ;
        }
        else if (order == "find_addr"){
            cin >> name ;
            cout << book[name] << "\n" ;
        }
        else if (order == "find_name"){
            cin >> addr ;
            for (auto b : book){
                if (b.second == addr){
                    cout << b.first << " " ;
                }
            }
            cout << "\n" ;
        }
        else if (order == "print"){
            cout << "---\n" ;
            for (auto b : book){
                cout << b.first << " " << b.second << "\n" ;
            }
            cout << "---\n" ;
        }
    }
    return 0 ;    
}