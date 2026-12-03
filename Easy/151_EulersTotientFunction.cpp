#include<iostream>
using namespace std;
int main(){
    long long n;
    cin >> n;
    long long r = n, m = n;
    for (long long p = 2; p * p <= m;p++){
        if(m%p==0){
            while(m%p==0){
                m /= p;
                r -= r / p;
            }
        }
    }
    if(m>1){
        r -= r/m;
    }
    cout << r << endl;
}

/* Brute force
int main(){
long long n,c=0;
cin>>n;
for(long long i=1;i<=n;i++){
c +=_gcd(i,n)==1;
}
cout<<c<<endl;
}
*/