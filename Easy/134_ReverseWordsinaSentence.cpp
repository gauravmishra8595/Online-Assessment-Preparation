#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

int main()
{
    string s, x;
    vector<string> w;

    getline(cin, s);

    stringstream ss(s);

    while (ss >> x)
        w.push_back(x);

    for (int i = (int)w.size() - 1; i >= 0; i--)
    {
        cout << w[i] << (i ? " " : "\n");
    }
}