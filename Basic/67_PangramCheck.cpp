#include<iostream>
#include<cctype>
using namespace std;
int main(){
    string s;
    getline(cin, s);
    bool seen[26] = {false};
    for(char c :s){
        if(isalpha(c)){
            seen[tolower(c) - 'a'] = true;
        }
       
    }
    bool ok = true;
    for (int i = 0; i < 26;i++){
        ok &= seen[i];
    }
    cout << (ok ? "yes" : "no") << endl;
}