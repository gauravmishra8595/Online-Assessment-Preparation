#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long a=0, b=1;
    for (int i = 0; i < n;i++){
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << a<< endl;
}

// Brute Force
// #include <iostream>
// using namespace std;
// long long fib(int n)
// {
//     if (n == 0)
//         return 0;
//     if (n == 1)
//         return 1;

//     return fib(n - 1) + fib(n - 2);
// }
// int main()
// {
//     int n;
//     cin >> n;
//     cout << fib(n) << endl;
//     return 0;
// }
