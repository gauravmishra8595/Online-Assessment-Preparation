#include<iostream>
using namespace std;
int main (){
    string s, r;
    cin >> s;
    for(char c:s){
        if(!r.empty() && r.back() ==c)
            r.pop_back();
        else
            r += c;
    }
    cout << (r.empty() ? "-1" : r) << endl;
}