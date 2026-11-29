#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int coins[] = {2000, 500, 100, 50, 20, 10, 5, 2, 1};

    int count = 0;

    for (int i = 0; i < 9; i++)
    {
        count += n / coins[i];
        n %= coins[i];
    }

    cout << count << endl;

    return 0;
}