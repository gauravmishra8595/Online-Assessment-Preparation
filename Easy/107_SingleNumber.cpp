#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long r=0, x;
    while(n--){
        cin >> x;
        r ^= x;
    }
    cout << r << endl;
}