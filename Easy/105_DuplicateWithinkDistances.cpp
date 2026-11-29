#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    unordered_map<long long, int> last;
    bool ok = false;
    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;
        auto it = last.find(x);
        if (it != last.end() && i - it->second <= k)
        {
            ok = true;
        }
        last[x] = i;
    }
    cout << (ok ? "yes" : "no") << endl;
}