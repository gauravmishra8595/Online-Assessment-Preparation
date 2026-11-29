#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<bool> comp(n + 1, false);

    for (int i = 2; i * i <= n; i++)
    {
        if (!comp[i])
        {
            for (int j = i * i; j <= n; j += i)
            {
                comp[j] = true;
            }
        }
    }

    for (int i = 2; i <= n; i++)
    {
        if (!comp[i])
        {
            cout << i << " ";
        }
    }

    return 0;
}

/* brute force
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;

    for (int i = 2; i <= n; i++) {
        bool p = true;

        for (int d = 2; d * d <= i; d++) {
            if (i % d == 0) {
                p = false;
                break;
            }
        }

        if (p) {
            cout << i << " ";
        }
    }

    return 0;
}
*/