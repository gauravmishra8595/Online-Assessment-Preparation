#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    for (int i = 0; i < (1 << n);i++){
        cout << (i ^ (i >> 1)) << (i + 1 < (1 << n) ? " " : "\n");
    }
}