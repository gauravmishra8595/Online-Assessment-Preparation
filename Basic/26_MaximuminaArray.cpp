#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long mx = LLONG_MIN, x;
    while (n--)
    {
        cin >> x;
        mx = max(mx, x);
    }
    cout << mx << endl;
}