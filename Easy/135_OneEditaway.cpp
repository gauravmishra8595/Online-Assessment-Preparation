#include <iostream>
using namespace std;
int main()
{
    string s, t;
    cin >> s >> t;

    if (s.size() < t.size())
        swap(s, t);

    int n = s.size();
    int m = t.size();

    if (n - m > 1)
    {
        cout << "NO" << endl;
        return 0;
    }

    int i = 0, j = 0, diff = 0;

    while (i < n && j < m)
    {
        if (s[i] == t[j])
        {
            i++;
            j++;
        }
        else
        {
            diff++;

            if (diff > 1)
                break;

            if (n == m)
            {
                i++;
                j++;
            }
            else
            {
                i++;
            }
        }
    }

    if (diff <= 1)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
