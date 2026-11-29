#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long f = 1;
    for (int i = 2; i <= n;i++){
        f *= i;
    }
    cout << f << endl;
}
// Brute force
// int fact(int n)
// {
//     if (n == 0 || n == 1)
//     {
//         return 1;
//     }
//     return n * fact(n - 1);
// }
// int main()
// {
//     int n;
//     cin >> n;
//     cout << fact(n) << endl;
//     return 0;
// }