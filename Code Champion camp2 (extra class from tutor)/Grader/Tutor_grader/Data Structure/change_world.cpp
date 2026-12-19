#include <bits/stdc++.h>
using namespace std;

string s;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    while(n--){
        char c;
        cin >> c;
        s += c;
    }

    int o;
    cin >> o;

    while(o--){
        string cmd;
        cin >> cmd;

        if(cmd == "insert"){
            int pos;
            string word;
            cin >> pos >> word;

            s.insert(pos, word);
        }
        else if(cmd == "replace_word"){
            string old_word, new_word;
            cin >> old_word >> new_word;

            size_t pos = s.find(old_word);

            if(pos != string::npos){
                s.replace(pos, old_word.size(), new_word);
            }
        }
        else if(cmd == "erase"){
            int pos;
            string word;
            cin >> pos >> word;

            s.erase(pos, word.size());
        }
        else if(cmd == "replace"){
            int pos;
            string old_word, new_word;
            cin >> pos >> old_word >> new_word;

            s.replace(pos, old_word.size(), new_word);
        }

        cout << s.size() << " " << s << '\n';
    }

    return 0;
}