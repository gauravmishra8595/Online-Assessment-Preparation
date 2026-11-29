#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    long long n;
    cin >> n;
    string r;
    while(n>0){
        n--;
        r += char('A' + n % 26);
        n /= 26;
    }
    reverse(r.begin(), r.end());
    cout << r << endl;
}