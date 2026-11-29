#include<iostream>
using namespace std;
int  main(){
    int n;
    cin >> n;
    cout << n * (n + 1) / 2 << endl;
}



// Brute force  //
// int main(){
//     long long  n, s = 0;
//     cin >> n;
//     for (int i = 1; i <=n;i++){
//         s += i;
//     }
//     cout << s << endl;
// }