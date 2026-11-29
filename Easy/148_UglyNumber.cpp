#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    bool ok = n > 0;
    if(ok) for(int p:{2,3,5}) while(n%p==0)
                n /= p;
    cout << (ok && n == 1 ? "YES" : "NO") << endl;
}