#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    long long p = 1, s = 0;
    while(n>0){
        p *= n % 10;
        s += n % 10;
        n /= 10;
    }
    cout << p - s << endl;
}