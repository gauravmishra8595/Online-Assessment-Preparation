#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main (){
    int n;
    cin >> n;
    vector<long long> a(n);
    for(auto &x:a) cin>>x;
    long long cand = 0;
    int cnt = 0;
    for(long long x:a){
        if(cnt==0){
            cand = x;
        }
        cnt += (x == cand) ? 1 : -1;
    }
    cout << (count(a.begin(), a.end(), cand) > n / 2 ? cand : -1) << endl;
}
