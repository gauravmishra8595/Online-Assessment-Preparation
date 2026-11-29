#include<iostream>
using namespace std;
int  main(){
    long long n;
    cin >> n;
    long long m = n, r = 0;
    while(m>0){
        r = r * 10 + m % 10;
        m /=10;
    }
    cout << (r == n ? "YES" : "NO") << endl;
}

// brute force   
// int main(){
//     string s;
//     cin >> s;
//     string t(s.rbegin(), s.rend());
//     cout << (s == t ? "YES" : "NO") << endl;
// }
