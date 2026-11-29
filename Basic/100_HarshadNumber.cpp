#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long m = n,s=0; 
    while(m){
        s += m%10;
        m /= 10;
    }
    cout << (n % s == 0 ? "yes" : "no") << endl;
}