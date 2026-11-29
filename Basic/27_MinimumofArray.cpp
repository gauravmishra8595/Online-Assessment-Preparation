#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long mn = LLONG_MAX, x;
    while (n--)
    {
        cin >> x;
        mn = min(mn, x);
    }
    cout << mn << endl;
}