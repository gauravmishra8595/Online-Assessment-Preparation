#include<iostream>
using namespace std;
int main(){
    long long  n;
    cin >> n;
    long long lo = 0, hi = 1000000000;
    while(lo<hi){
        long long mid = lo + (hi-lo+1) / 2;
        if(mid*mid<=n) {
            lo = mid;
        }else{
            hi = mid - 1;
        }
    }
    cout << lo << endl;
}

/* Burte force
int main(){
    long long n;
    cin>>n;
    long long i=0;
    while((i+1)*(i+1)<=n){
    i++;
    }
    cout<<i<<endl;
}
*/