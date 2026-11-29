#include<iostream>
using namespace std;
int main(){
    long long n , c=0;
    cin >> n;
    for (long long p = 5; p <= n;p*=5){
        c += n / p;
    }
    cout << c << endl;
}
/* other approach
#include<iostream>
using namespace std;

int main(){
    long long n, c = 0;

    cin >> n;

    while(n >= 5){
        n /= 5;
        c += n;
    }

    cout << c << endl;
}
*/