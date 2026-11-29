#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long s = 0, x;
    for (int i = 0; i < n;i++){
        cin >> x;
        s += (i % 2 == 0) ? x : -x;
    }
    cout << s << endl;
}