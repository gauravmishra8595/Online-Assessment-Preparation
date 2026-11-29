#include<iostream>
using namespace std;
int main(){
    string a, b;
    cin >> a >> b;
    int f[256] = {0};
    for(unsigned char c: a)f[c]++;
    for(unsigned char c: b)f[c]--;
    bool ok = a.size() == b.size();
    for (int i = 0; i < 256;i++){
        if(f[i]) ok = false;
    }
    cout << (ok ? "YES" : "NO") << endl;
}

/* brute force
int main(){
    string a  , b;
    cin>>a>>b;
    sort(a.begin(),a.end())
    sort(b.begin(),b.end())
    cout<<(a==b? "YES" : "No")<<endl;
}
*/