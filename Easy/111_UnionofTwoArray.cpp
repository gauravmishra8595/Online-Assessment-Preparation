#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    vector<long long> a(n), b(m), r;
    for (auto &x : a)
        cin >> x;
    for (auto &x : b)
        cin >> x;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int i = 0, j = 0;
    auto push = [&](long long v)
    {
        if(r.empty() ||r.back()!=v)
            r.push_back(v);
    };
    while(i<n || j<m){
        if(j==m || (i<n && a[i]<=b[j]))push(a[i++]);
        else
            push(b[j++]);
    }
    for (size_t t = 0; t < r.size(); t++)
    {
        cout << r[t] << (t + 1 < r.size() ? " " : "\n");
    }
}

/* Brute force

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<long long> a(n), b(m), r;

    for (auto &x : a)
        cin >> x;

    for (auto &x : b)
        cin >> x;

    for (int i = 0; i < n; i++)
    {
        if (find(r.begin(), r.end(), a[i]) == r.end())
            r.push_back(a[i]);
    }

    for (int i = 0; i < m; i++)
    {
        if (find(r.begin(), r.end(), b[i]) == r.end())
            r.push_back(b[i]);
    }

    sort(r.begin(), r.end());

    for (auto x : r)
        cout << x << " ";

    cout << endl;

    return 0;
}

*/