#include <iostream>
#include <climits>
using namespace std;
int main(){
    int n;
    cin >>n;
    long long mx = LLONG_MIN, mn = LLONG_MAX, x;
    while(n--){
        cin >> x;
        mx = max(mx, x);
        mn = min(mx, x);
    }
    cout << mx - mn << endl;
}