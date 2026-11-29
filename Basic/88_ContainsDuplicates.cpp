#include <iostream>
#include <unordered_set>
using namespace std;
int main()
{
    int n;
    cin >> n;
    unordered_set<long long> st;
    bool d = false;
    while (n--)
    {
        long long x;
        cin >> x;

        if (st.find(x) != st.end())
        {
            d = true;
        }
        st.insert(x);
    }
    cout << (d ? "YES" : "NO") << endl;
    return 0;
}