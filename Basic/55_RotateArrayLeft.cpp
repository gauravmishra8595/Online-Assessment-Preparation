#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,k;
    cin >> n>>k;
    vector<int> a(n);
    for(auto &x:a){
        cin >> x;
    }
    k %= n;
    reverse(a.begin(), a.begin() + k);
    reverse(a.begin()+k, a.end());
    reverse(a.begin(), a.end());
    for (int i = 0; i < n;i++){
        cout << a[i] << (i + 1 < n ? " " : "\n");
    }
}

/* Brute force
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);

    for (auto &x : a) {
        cin >> x;
    }

    k %= n;

    for (int t = 0; t < k; t++) {
        int f = a[0];

        for (int i = 0; i + 1 < n; i++) {
            a[i] = a[i + 1];
        }

        a[n - 1] = f;
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << (i + 1 < n ? " " : "\n");
    }

    return 0;
}
*/