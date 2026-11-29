#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<string> w(n);
    for (auto &s : w)
        cin >> s;
    string p = "";
    for (size_t i = 0; i < w[0].size(); i++)
    {
        bool ok = true;
        for (int j = 1; j < n; j++)
        {
            if (i >= w[j].size() || w[j][i] != w[0][i])
            {
                ok = false;
                break;
            }
        }
        if (!ok)
            break;
        p += w[0][i];
    }
    cout << (p.empty() ? "-1" : p) << endl;
}