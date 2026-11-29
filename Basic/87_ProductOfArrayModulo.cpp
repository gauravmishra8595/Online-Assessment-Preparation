#include <iostream>
using namespace std;

#define MOD 1000000007

int main()
{
    int n;
    cin >> n;

    long long r = 1, x;

    while (n--)
    {
        cin >> x;
        r = r * (x % MOD) % MOD;
    }

    cout << r << endl;

    return 0;
}