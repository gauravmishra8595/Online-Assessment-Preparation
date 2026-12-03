#include <iostream>
#include <vector>
using namespace std;

const long long MOD = 1000000007;

long long power(long long a, long long b)
{
    long long r = 1;
    a %= MOD;

    while (b)
    {
        if (b & 1)
        {
            r = r * a % MOD;
        }

        a = a * a % MOD;
        b >>= 1;
    }

    return r;
}
int main(){
    int n, r;
    cin >> n >> r;
    vector<long long> f(n + 1, 1);
    for (int i = 1; i <= n;i++){
        f[i] = f[i - 1] * i % MOD;
    }
    cout << f[n] * power(f[r], MOD - 2) % MOD * power(f[n - r], MOD - 2) % MOD << endl;
}