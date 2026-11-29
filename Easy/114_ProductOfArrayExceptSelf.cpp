#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<long long> a(n), res(n, 1);
    for(auto &x:a) cin>>x;
    long long p = 1;
    for (int i = 0; i < n;i++){
        res[i] = p;
        p *= a[i];
    }
    p = 1;
    for (int i = n - 1; i >= 0;i--){
        res[i] *= p;
        p *= a[i];
    }
    for (int i = 0; i < n;i++){
        cout << res[i] << (i + 1 < n ? " " : "\n");
    }
}

/* brute force
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n), res(n);

    for (auto &x : a)
        cin >> x;

    for (int i = 0; i < n; i++) {
        long long p = 1;

        for (int j = 0; j < n; j++) {
            if (i != j) {
                p *= a[j];
            }
        }

        res[i] = p;
    }

    for (int i = 0; i < n; i++) {
        cout << res[i] << " ";
    }

    cout << endl;
}
*/