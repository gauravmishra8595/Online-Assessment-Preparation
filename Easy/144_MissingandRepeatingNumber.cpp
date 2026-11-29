#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    long long s = 0, sq = 0, x;
    for (int i = 0; i < n;i++) {
        cin >> x;
        s += x;
        sq += x * x;
    }
    long long d = s - n * (n + 1) / 2;
    long long e = sq - n * (n + 1) * (2 * n + 1) / 6;
    long long sum = e / d;
    long long rep = (d + sum) / 2, mis = sum - rep;
    cout << rep << " " << mis << endl;
}