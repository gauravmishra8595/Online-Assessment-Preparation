#include<iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int f[26] = {0};
    for(char c:s){
        f[c - 'a']++;
    }
    for (int i = 0; i < 26;i++){
        if(f[i]){
            cout << char('a' + i) << " " << f[i] << "\n";
        }
    }
}