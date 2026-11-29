#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    long long a, b;
    cin >> a >> b;
    cout << (a / __gcd(a, b)) * b << endl;
    return 0;
}

// brute force  
// int main(){
//     long long a, b;
//     cin >> a >> b;
//     long long m = max(a, b);
//     while ((m % a != 0) || (m%b !=0)){
//         m += max(a, b);
//
//     }
// count << m << endl;
// }