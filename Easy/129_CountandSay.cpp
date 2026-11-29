#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    string s = "1";
    for (int i = 1; i < n;i++){
        string t;
        for (size_t j = 0; j < s.size();){
            size_t k = j;
            while(k<s.size() && s[k]==s[j])k++;
            t += to_string(k - j) + s[j];
            j = k;
        }
        s = t;
    }
    cout << s << endl;
}