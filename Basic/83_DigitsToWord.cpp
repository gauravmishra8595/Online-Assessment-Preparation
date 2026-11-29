#include<iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    const char *w[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    for (size_t i = 0; i < s.size();i++){
        cout << w[s[i] - '0'] << (i + 1 < s.size() ? " " : "\n");
    }
}