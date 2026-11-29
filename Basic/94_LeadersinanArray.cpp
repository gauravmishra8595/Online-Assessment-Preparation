#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<int> leaders;
    int maxRight = INT_MIN;

    for (int i = n - 1; i >= 0; i--)
    {
        if (a[i] > maxRight)
        {
            leaders.push_back(a[i]);
            maxRight = a[i];
        }
    }

    reverse(leaders.begin(), leaders.end());

    for (int x : leaders)
    {
        cout << x << " ";
    }

    return 0;
}
