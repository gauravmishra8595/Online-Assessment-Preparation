#include<iostream>
using namespace std;
int main(){
    int r, c;
    cin >> r >> c;
    long long s = 0, x;
    for (int i = 0; i < r * c;i++){
        cin >> x;
        s += x;
    }
    cout << s << endl;
}