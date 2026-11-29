#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long currsum = 0;
    long long maxsum = -1e18;
    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;
        currsum += x;
        maxsum = max(maxsum, currsum);
        if (currsum < 0)
        {
            currsum = 0;
        }
    }

    cout << maxsum << endl;
    return 0;
}
