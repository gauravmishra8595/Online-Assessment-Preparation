#include<iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int f[256] = {0}; 
    for(unsigned char c: s)f[c]++; 
    for(unsigned char c :s ){
        if(f[c]==1){
            cout << c << endl;
            return 0;
        }
    }
    cout << -1 << endl;
}
/* Brute force
#include<iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    for(int i = 0; i < s.length(); i++) {
        bool found = false;

        for(int j = 0; j < s.length(); j++) {
            if(i != j && s[i] == s[j]) {
                found = true;
                break;
            }
        }

        if(!found) {
            cout << s[i] << endl;
            return 0;
        }
    }

    cout << -1 << endl;
}
*/