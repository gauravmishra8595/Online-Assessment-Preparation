#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    int count = 0;
    if (n == 0)
    {
        cout << 1 << endl;
        return 0;
    }
    while(n>0){
        count++;
        n /= 10;
    }
    cout << count << endl;
}