#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    int n, k;
    cin >> n >> k;
    unordered_map<long long , int> mp;
    long long c = 0;
    for (int i = 0; i < n;i++){
        long long x;
        cin >> x;
        auto it = mp.find(k - x);
        if(it !=mp.end()){
            c += it->second;
        }
        mp[x]++;
    }
    cout << c << endl;
}

/* other approach
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> freq(1001, 0);
    long long count = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        int need = k - x;

        if (need >= 0 && need <= 1000) {
            count += freq[need];
        }

        freq[x]++;
    }

    cout << count << endl;

    return 0;
}
*/