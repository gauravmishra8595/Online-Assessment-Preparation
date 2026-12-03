#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long c = 1;
    for (int i = 1; i <= n;i++){
        c = c * 2 * (2 * i - 1) / (i + 1);
    }
    cout << c << endl;
}