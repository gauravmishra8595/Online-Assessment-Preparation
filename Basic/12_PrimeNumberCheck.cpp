#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    bool prime = n >= 2;
    for (long long i = 2; i * i <= n;i++){
        if(n%i==0){
            prime = false;
            break;
        }
    }
    cout << (prime ? "Yes" : "NO") << endl;
}

// brute force
// int main(){
//     long long n;
//     cin >> n;
//     bool prime = n >= 2;
//     for (long long i = 2; i < n;i++){
//         if (n % i == 0)
//         {
//             prime = false;
//             break;
//         }
//     }
//     cout << (prime ? "Yes" : "NO") << endl;
// }