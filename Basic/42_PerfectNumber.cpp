#include<iostream>
using namespace std;
int main(){
    long long n, s = 0;
    cin >> n;
    for (long long i = 1; i * i <= n;i++){
        if(n%i==0){
            if(i !=n){
                s += i;
                long long j = n / i;
                if(j != i && j!=n){
                    s += j;
                }
            }
        }
    }
    cout << (n > 1 && s == n ? "Yes" : "No") << endl;
}


/*
Brute force
int main(){
    long long n,s=0;
    cin>>n;
    for(long long i=1;i<n;i++){
    if(n%i==0){
        s +=i;
    }
    }
     cout << (n > 1 && s == n ? "Yes" : "No") << endl;
}
*/