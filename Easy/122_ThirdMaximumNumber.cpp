#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long m1 = LLONG_MIN, m2 = LLONG_MIN, m3 = LLONG_MIN;
    bool f1 = false, f2 = false, f3 = false;
    long long x;

    while (n--)
    {
        cin >> x;

        if ((f1 && x == m1) || (f2 && x == m2) || (f3 && x == m3))
            continue;

        if (!f1 || x > m1)
        {
            m3 = m2;
            f3 = f2;

            m2 = m1;
            f2 = f1;

            m1 = x;
            f1 = true;
        }
        else if (!f2 || x > m2)
        {
            m3 = m2;
            f3 = f2;

            m2 = x;
            f2 = true;
        }
        else if (!f3 || x > m3)
        {
            m3 = x;
            f3 = true;
        }
    }

    cout << (f3 ? m3 : m1) << endl;
}