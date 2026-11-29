#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    int c = 0;
    while(n){
        n &= n - 1;
        c++;
    }
    cout << c << endl;
}
/* Brute force
    int main(){
    long long n;
    cin>>n;
    int c =0;
    while(n>0){
    c +=n&1;
    n>>=1;
    }
    cout<<c<<endl;
}
*/