#include<iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    long long t=0;
    for(unsigned char c: s) t +=c;
    cout << t << endl;
}