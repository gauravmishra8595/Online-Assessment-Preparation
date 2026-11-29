#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long largest = LLONG_MIN;
    long long second = LLONG_MIN;
    long long x;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        if (x > largest)
        {
            second = largest;
            largest = x;
        }
        else if (x < largest && x > second)
        {
            second = x;
        }
    }
    if (second == LLONG_MIN)
        cout << -1 << endl;
    else
        cout << second << endl;
    return 0;
}

// brute force
// #include <iostream>
// #include <algorithm>
//     using namespace std;

//     int main()
//     {
//         int n;
//         cin >> n;

//         long long arr[n];

//         for (int i = 0; i < n; i++)
//         {
//             cin >> arr[i];
//         }

//         sort(arr, arr + n);

//         long long largest = arr[n - 1];

//         for (int i = n - 2; i >= 0; i--)
//         {
//             if (arr[i] != largest)
//             {
//                 cout << arr[i] << endl;
//                 return 0;
//             }
//         }

//         cout << -1 << endl;

//         return 0;
//     }