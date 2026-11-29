#include<iostream>
using namespace std;
int main(){
    string s, t;
    cin >> s >> t;
    bool ok = s.size() == t.size() && (s + s).find(t) != string::npos;
    cout << (ok ? "yes" : "NO") << endl;
}
/* brute force

#include<iostream>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    bool ok = false;

    if(s.size() == t.size()) {
        for(int i = 0; i < s.size(); i++) {

            string rotated = s.substr(i) + s.substr(0, i);

            if(rotated == t) {
                ok = true;
                break;
            }
        }
    }

    cout << (ok ? "YES" : "NO") << endl;

    return 0;
}
*/