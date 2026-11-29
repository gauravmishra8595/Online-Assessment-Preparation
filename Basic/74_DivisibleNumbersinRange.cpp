#include<iostream>
using namespace std;
int main(){
    long long l, r, k;
    cin >> l >> r >> k;
    cout << r / k - (l - 1) / k << endl;
}

/* brute force
#include<iostream>
using namespace std;

int main() {
    long long l, r, k;
    cin >> l >> r >> k;

    long long count = 0;

    for(long long i = l; i <= r; i++) {
        if(i % k == 0) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}
*/