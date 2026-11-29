#include<iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    long long v = 0;
    for(char c: s){
        v = v * 2 + (c - '0');
    }
    cout << v << endl;
}