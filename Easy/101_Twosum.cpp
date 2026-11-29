#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;
int main(){
    int n;
    long long t;
    cin >> n >> t;
    vector<long long> a(n);
    map<long long, vector<int>> pos;
    for (int i = 0; i < n;i++){
        cin >> a[i];
        pos[a[i]].push_back(i);
    }
    for (int i = 0; i < n;i++){
        auto it = pos.find(t - a[i]);
        if(it==pos.end()) continue;
        auto &v = it->second;
        auto p = upper_bound(v.begin(), v.end(), i);
        if(p!=v.end()){
            cout << i << " " << *p << endl;
            return 0;
        }
    }
    cout << -1 << endl;
}

/* brute force

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long target;
    cin >> n >> target;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            if (a[i] + a[j] == target) {
                cout << i << " " << j << endl;
                return 0;
            }

        }
    }

    cout << -1 << endl;

    return 0;
}

*/