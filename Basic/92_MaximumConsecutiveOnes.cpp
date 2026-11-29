#include<iostream>
using namespace std;
int main(){
    int n,run=0,best=0;
    cin>>n;
    while(n--){
        int x;
        cin >> x;
        run = x ? run + 1 : 0;
        best = max(best,run);
    }
    cout << best << endl;
}