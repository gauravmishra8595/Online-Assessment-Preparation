#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a)
    {
        cin >> x;
    }
    long long t;
    cin >> t;
    cout << count(a.begin(), a.end(), t) << endl;
}
/*
other methods
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    long long t;
    cin >> t;

    unordered_map<long long, int> freq;

    for (auto x : a) {
        freq[x]++;
    }

    cout << freq[t] << endl;

    return 0;
}
*/