#include<iostream>
#include<cctype>
using namespace std;
int main(){
    string s, r;
    getline(cin, s);
    for(char c: s){
        char l = tolower(c);
        if(l!='a' && l!='e' && l!='i' && l!='o' && l!='u')
            r += c;
    }
    cout << r << endl;
}

/* brute force
#include<iostream>
using namespace std;

int main() {
    string s, r;
    getline(cin, s);

    for(int i = 0; i < s.length(); i++) {
        if(s[i] != 'a' && s[i] != 'e' &&
           s[i] != 'i' && s[i] != 'o' &&
           s[i] != 'u' && s[i] != 'A' &&
           s[i] != 'E' && s[i] != 'I' &&
           s[i] != 'O' && s[i] != 'U') {

            r += s[i];
        }
    }

    cout << r << endl;
    return 0;
}
*/