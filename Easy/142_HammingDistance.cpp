#include <iostream>
using namespace std;

int main()
{
    long long a, b;
    cin >> a >> b;

    cout << __builtin_popcountll(a ^ b) << endl;
    return 0;
}

/*Brute force

#include <iostream>
using namespace std;

int main() {
    unsigned int a, b;
    cin >> a >> b;

    int count = 0;

    while (a > 0 || b > 0) {

        int bit1 = a & 1;
        int bit2 = b & 1;

        if (bit1 != bit2)
            count++;

        a >>= 1;
        b >>= 1;
    }

    cout << count << endl;

    return 0;
}

*/