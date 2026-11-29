#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    long long p = 10, t = n / 10;
    while(t>0){
        p *= 10;
        t /= 10;
    }
    cout << ((n * n) % p == n ? "Yes" : "NO") << endl;
}