#include<iostream>
#include <cstring>
#include<string>
using namespace std;
int main(){
    string s, t;
    cin >> s >> t;
    bool ok = s.size() == t.size();
    int m1[256], m2[256];
    memset(m1, -1, sizeof m1);
    memset(m2, -1, sizeof m2);
    for (size_t i = 0; i < s.size() && ok; i++){
        unsigned char a = s[i], b = t[i];
        if(m1[a]==-1 && m2[b]==-1 ){
            m1[a] = b;
            m2[b] = a;
        }else if(m1[a] !=b || m2[b] !=a){
            ok = false;
        }
    }
    cout << (ok ? "yes" : "no") << endl;
}
/* Brute force
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    if(s.size() != t.size()) {
        cout << "NO" << endl;
        return 0;
    }

    bool ok = true;

    for(int i = 0; i < s.size(); i++) {

        // Check whether the same character
        // always maps to the same character
        for(int j = 0; j < i; j++) {
            if(s[i] == s[j] && t[i] != t[j]) {
                ok = false;
                break;
            }

            // Check one-to-one mapping
            if(t[i] == t[j] && s[i] != s[j]) {
                ok = false;
                break;
            }
        }

        if(!ok)
            break;
    }

    cout << (ok ? "YES" : "NO") << endl;
}#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    if(s.size() != t.size()) {
        cout << "NO" << endl;
        return 0;
    }

    bool ok = true;

    for(int i = 0; i < s.size(); i++) {

        // Check whether the same character
        // always maps to the same character
        for(int j = 0; j < i; j++) {
            if(s[i] == s[j] && t[i] != t[j]) {
                ok = false;
                break;
            }

            // Check one-to-one mapping
            if(t[i] == t[j] && s[i] != s[j]) {
                ok = false;
                break;
            }
        }

        if(!ok)
            break;
    }

    cout << (ok ? "YES" : "NO") << endl;
}
*/