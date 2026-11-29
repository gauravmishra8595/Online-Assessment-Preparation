#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    cout << (n > 0 && (n & (n - 1)) == 0 ? "YES" : "NO") << endl;
}

/* Brute Force
int main(){
long long n;
cin>>n;
bool ok=n>0;
while(n>1 && ok){
    if(n%2){
    ok=false;
    }
    n/=2;
}
cout<<(ok?"YES":"NO")<<endl;
}
*/