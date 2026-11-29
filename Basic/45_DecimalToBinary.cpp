#include<iostream>
using namespace std;
int main (){
    long long n;
    cin >> n;
    if(n==0){
        cout << 0 << endl;
        return 0;
    }
    for (int i = 63 - __builtin_clzll(n); i >= 0;i--){
        cout << ((n >> i) & 1);
    }
    cout << endl;
}
/*
Brute force
int main(){
    long long n;
    cin>>n;
    if(n==0){
    cout<<0<<endl;
    return 0
    }
    string s;
    while(n>0){
    s+=char('0'+n%2);
    n/=2;
    }
    reverse(s.begin(),s.end());
    cout<<s<<endl;
}
*/