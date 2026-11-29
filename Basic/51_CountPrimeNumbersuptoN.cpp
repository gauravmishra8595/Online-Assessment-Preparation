#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, c = 0;
    cin >> n;
    vector<bool> comp(n + 1, false);
    for (int i = 2; i <= n; i++)
    {
        if (!comp[i])
        {
            c++;
            for (long long j = (long long)i * i; j <= n; j += i)
            {
                comp[j] = true;
            }
        }
    }
    cout << c << endl;
}

/* Brute force
   #include <iostream>
using namespace std;

int main() {
    int n, c = 0;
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
            c++;
        }
    }

    cout << c << endl;
}
*/