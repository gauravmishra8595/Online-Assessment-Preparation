#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> v = {1};

    for (int i = 1; i <= n; i++)
    {
        int carry = 0;

        for (int j = 0; j < v.size(); j++)
        {
            int x = v[j] * 2 + carry;

            v[j] = x % 10;
            carry = x / 10;
        }

        while (carry)
        {
            v.push_back(carry % 10);
            carry /= 10;
        }
    }

    int sum = 0;

    for (int digit : v)
    {
        sum += digit;
    }

    cout << sum << endl;

    return 0;
}
