#include <iostream>
#include <vector>
using namespace std;
int main()
{
    string s;
    cin >> s;
    vector<string> p;
    string curr;
    for (char c : s)
    {
        if (c == '.')
        {
            p.push_back(curr);
            curr.clear();
        }
        else
        {
            curr += c;
        }
    }

    p.push_back(curr);

    bool ok = p.size() == 4;

    for (auto &x : p)
    {
        if (x.empty() || x.size() > 3)
        {
            ok = false;
            break;
        }

        for (char c : x)
        {
            if (!isdigit(c))
                ok = false;
        }

        if (x.size() > 1 && x[0] == '0')
            ok = false;

        if (ok && stoi(x) > 255)
            ok = false;
    }

    cout << (ok ? "Yes" : "NO") << endl;
}