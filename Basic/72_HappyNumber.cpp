#include<iostream>
using namespace std;
long long nxt(long long n){
    long long s = 0;
    while(n){
        s += (n % 10) * (n % 10);
        n /= 10;
    }
    return s;
}
int main(){
    long long n;
    cin >> n;
    long long slow = n, fast = nxt(n);
    while(fast !=1 && slow!=fast){
        slow = nxt(slow);
        fast = nxt(nxt(fast));
    }
    cout << (fast == 1 ? "YES" : "NO") << endl;
}

/* brute force
#include<iostream>
#include<set>
using namespace std;

int main() {
    long long n;
    cin >> n;

    set<long long> st;

    while(n != 1 && st.find(n) == st.end()) {

        st.insert(n);

        long long sum = 0;

        while(n > 0) {
            long long digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }

        n = sum;
    }

    cout << (n == 1 ? "YES" : "NO") << endl;

    return 0;
}
*/