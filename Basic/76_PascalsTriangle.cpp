#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<long long> row = {1};

    for (int i = 0; i < n; i++)
    {
        for (size_t j = 0; j < row.size(); j++)
        {
            cout << row[j] << (j + 1 < row.size() ? " " : "\n");
        }

        vector<long long> nx(row.size() + 1, 1);

        for (size_t j = 1; j < row.size(); j++)
        {
            nx[j] = row[j - 1] + row[j];
        }

        row = nx;
    }
}
