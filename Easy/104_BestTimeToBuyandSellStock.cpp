#include<iostream>
#include <climits>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long mn = LLONG_MAX, best = 0, x;
    while(n--){
        cin >> x;
        mn = min(mn, x);
        best = max(best, x - mn);
    }
    cout << best << endl;
}