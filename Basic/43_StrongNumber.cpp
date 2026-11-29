#include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    long long n = stoll(s), f[10], sum = 0;
    f[0] = 1;
    for (int i = 1; i < 10;i++){
        f[i] = f[i - 1] * i;
    }
    for(char c :s){
        sum += f[c - '0'];
    }
    cout << (sum == n ? "YES" : "NO") << endl;
}