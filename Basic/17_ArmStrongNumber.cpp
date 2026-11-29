#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    cin >> s;
    long long n = stoll(s), sum = 0;
    int d = s.size();
    for (char ch : s)
    {
        long long p = 1;
        for (int i = 0; i < d; i++)
        {
            p *= (ch - '0');
        }
        sum += p;
    }
    cout << (sum == n ? "YES" : "NO") << endl;
    return 0;
}

// Another Approach
// #include <iostream>
// using namespace std;

// int main()
// {
//     long long n;
//     cin >> n;

//     long long temp = n, sum = 0;
//     int digits = 0;

//     // Count digits
//     long long x = n;
//     do
//     {
//         digits++;
//         x /= 10;
//     } while (x > 0);

//     // Calculate Armstrong sum
//     temp = n;

//     do
//     {
//         int digit = temp % 10;
//         long long p = 1;

//         for (int i = 0; i < digits; i++)
//         {
//             p *= digit;
//         }

//         sum += p;
//         temp /= 10;
//     } while (temp > 0);

//     cout << (sum == n ? "YES" : "NO") << '\n';
//     return 0;
// }
