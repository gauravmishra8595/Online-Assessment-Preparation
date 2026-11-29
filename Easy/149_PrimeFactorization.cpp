#include <iostream>
using namespace std;
int main()
{
    long long n;
    cin >> n;

    bool first = true;

    for (long long p = 2; p <= n / p; p++)
    {
        if (n % p != 0)
            continue;

        int e = 0;

        while (n % p == 0)
        {
            n /= p;
            e++;
        }

        if (!first)
            cout << " ";
        cout << p << "^" << e;
        first = false;
    }

    if (n > 1)
    {
        if (!first)
            cout << " ";
        cout << n << "^1";
    }

    cout << endl;
    return 0;
}