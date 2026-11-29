#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<double> a(n);
    for(auto &x :a){
        cin >> x;
    }
    nth_element(a.begin(), a.begin() + n / 2, a.end());
    double hi = a[n / 2], m = hi;
    if(n%2==0){
        double lo = *max_element(a.begin(), a.begin() + n / 2);
        m = (lo + hi) / 2;
    }
    printf("%.1f\n", m);
}

/* Brute force
    int main(){
    int n;
    cin>>n;
    vector<double>a(n);
    for(auto &x:a){
        cin>>x;
    }
    sort(a.begin(),a.end());
    double m =n%2 ? a[n/2] :(a[n/2-1]+a[n/2])/2;
    printf("%.1f\n",m)
    }
*/