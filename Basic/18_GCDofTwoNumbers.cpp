#include<iostream>
using namespace std;
int main(){
    long long a, b;
    cin >> a >> b;
    while(b){
        a %= b;
        swap(a, b);
    }
    cout << a << endl;
}

// brute force   
// int main(){
//     long long a, b;
//     cin >> a >> b;
//     for (long long g = min(a, b); g >=1;g--){
//         if(a%g==0 && b%g==0){
//             cout << g << endl;
//         }
//     }
// }