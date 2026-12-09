#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;

    long long a = 0, b = 1, c = 1;

    if (n == 0)
    {
        cout << 0 << endl;
    }
    else if (n == 1 || n == 2)
    {
        cout << 1 << endl;
    }
    else
    {
        for (int i = 3; i <= n; i++)
        {
            long long next = a + b + c;

            a = b;
            b = c;
            c = next;
        }

        cout << c << endl;
    }

    return 0;
}
