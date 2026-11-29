#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    cout << (n == 0 ? 0 :1+ (n - 1) % 9) << endl;
}

/* Brute Force
    int main(){
    long long n;
    cin>>n;
    while(n>=10){
    long long s=0;
    while(n){
    s +=n%10;
    n /=10;
    }
    n=s;
    }
    cout<<n<<endl;
    }
*/