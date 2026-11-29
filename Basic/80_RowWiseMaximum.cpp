#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
int main()
{
    int r, c;
    cin >> r >> c;
    for (int i = 0; i < r; i++)
    {
        long long mx = LLONG_MIN, x;
        for (int j = 0; j < c; j++)
        {
            cin >> x;
            mx = max(mx, x);
        }

        cout << mx << " ";
    }
    return 0;
}