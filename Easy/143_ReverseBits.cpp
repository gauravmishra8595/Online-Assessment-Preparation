#include<iostream>
using namespace std;
int main(){
    unsigned int n, r = 0;
    cin >> n;
    for (int i = 0; i < 32; i++)
    {
        r = (r << 1) | (n & 1);
        n >>= 1;
    }
    cout << r << endl;
}