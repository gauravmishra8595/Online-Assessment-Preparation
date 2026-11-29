#include<iostream>
using namespace std;
bool pal(const string&s , int i, int j){
    while(i<j){
        if(s[i++]!=s[j--]) return false; 
    }
    return true;
}
int main(){
    string s;
    cin >> s;
    int i = 0, j = s.size() - 1;
    while(i<j && s[i]==s[j]){
        i++;
        j--;
    }
    bool ok = (i >= j) || pal(s, i + 1, j) || pal(s, i, j - 1);
    cout << (ok ? "yes" : "No") << endl;
}

/* Brute force
#include <iostream>
#include <string>
using namespace std;
bool pal(string s) {
    int i = 0, j = s.size() - 1;
    while (i < j) {
        if (s[i] != s[j])
            return false;
        i++;
        j--;
    }
    return true;
}

int main() {
    string s;
    cin >> s;
    // Already a palindrome
    if (pal(s)) {
        cout << "YES" << endl;
        return 0;
    }
    // Try deleting each character
    for (int i = 0; i < s.size(); i++) {
        string temp = s;
        temp.erase(i, 1);

        if (pal(temp)) {
            cout << "YES" << endl;
            return 0;
        }
    }

    cout << "NO" << endl;
    return 0;
}
*/