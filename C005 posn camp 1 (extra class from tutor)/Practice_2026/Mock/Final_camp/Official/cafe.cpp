#include <bits/stdc++.h>
using namespace std ;

float sum = 0 ;
float dis = 0 ;

void D() ;
void B() ;
void check_dist(string s) ;
void green(bool b) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int o ;
    cin >> o ;
    while(o--){
        char c ;
        cin >> c ;
        if (c == 'D'){
            D() ;
        }
        else if (c == 'B'){
            B() ;
        }
    }
    cout << "Subtotal: " << sum << " THB" << "\n" ;
    string status ;
    bool bag ;
    cin >> status >> bag ;
    check_dist(status) ;
    green(bag) ;
    cout << "Discount: " << dis << " THB" << "\n" ;
    sum = int(sum) ;
    cout << "Total: " << sum - dis << " THB" << "\n" ;
    return 0 ;
}

void D(){
    string name , size ;
    int n ;
    cin >> name >> size >> n ; 
    if (name == "ESP"){
        if (size == "S"){
            sum += (n * 45) ;
        }
        else if (size == "M"){
            sum += (n * 55) ;
        }
        else {
            sum += (n * 65) ;
        }
    }
    else if (name == "MTC"){
        if (size == "S"){
            sum += (n * 50) ;
        }
        else if (size == "M"){
            sum += (n * 65) ;
        }
        else {
            sum += (n * 75) ;
        }
    }
    else if (name == "THA"){
        if (size == "S"){
            sum += (n * 40) ;
        }
        else if (size == "M"){
            sum += (n * 50) ;
        }
        else {
            sum += (n * 60) ;
        }
    }
}

void B(){
    string name , cook ;
    int n ;
    cin >> name >> cook >> n ; 
    if (name == "CRS"){
        if (cook == "H"){
            sum += (n * 5) ;
        }
        sum += (n * 60) ;
    }
    else if (name == "CHK"){
        if (cook == "H"){
            sum += (n * 5) ;
        }
        sum += (n * 75) ;
    }
    else if (name == "GRB"){
        if (cook == "H"){
            sum += (n * 5) ;
        }
        sum += (n * 55) ;
    }
}

void check_dist(string s){
    if (s == "VIP"){
        dis += 0.15 * sum ;
    }
    else if (s == "REG"){
        dis += 0.05 * sum ;
    }
    dis = int(dis) ;
}

void green(bool b){
    if (b == 1){
        dis += 10 ;
    }
}