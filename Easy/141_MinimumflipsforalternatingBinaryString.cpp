#include<iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int a = 0, n = s.size();
    for (int i = 0; i < n;i++){
        if(s[i]!=char('0'+i%2))
            a++;
    }
    cout << min(a, n - a) << endl;
}