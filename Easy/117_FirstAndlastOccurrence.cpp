#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a)
        cin >> x;
    long long x;
    cin >> x;
    int lo = lower_bound(a.begin(), a.end(), x) - a.begin();
    int hi = upper_bound(a.begin(), a.end(), x) - a.begin();
    if(lo==hi) cout<<"-1 -1"<<endl;
    else
        cout << lo << " " << hi - 1 << endl;
}