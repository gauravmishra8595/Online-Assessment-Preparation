#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    long long t;
    cin >> n >> t ;
    vector<long long> a(n);
    for(auto &x:a) cin>>x;
    int i = 0, j= n-1;
    bool ok = false;
    while(i<j){
        long long s = a[i] + a[j];
        if(s==t){
            ok = true;
            break;
        }
        if(s<t){
            i++;
        }else{
            j--;
        }
    }
    cout << (ok ? "Yes" : "NO") << endl;
}