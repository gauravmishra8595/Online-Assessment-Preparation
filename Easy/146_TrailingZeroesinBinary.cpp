#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    cout << __builtin_ctzll(n) << endl;
}

/* brute force
#include<iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    int count = 0;

    while ((n & 1) == 0) {
        count++;
        n >>= 1;
    }

    cout << count << endl;
}*/