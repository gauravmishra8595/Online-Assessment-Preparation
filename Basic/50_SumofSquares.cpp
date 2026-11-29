#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    cout << n * (n + 1) * (2 * n + 1) / 6 << endl;
}

/* Brute force
    int main(){
    long  long n;
    long long s=0;
    cin>>n;
    for(long long i=1,i<n;i++){
        s +=i*i;
    }
        cout<<s<<endl;
    }
*/