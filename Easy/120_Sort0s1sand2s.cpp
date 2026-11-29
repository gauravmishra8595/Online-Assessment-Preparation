#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<long long> a(n);
    for(auto &x:a)
        cin >> x;
    int lo = 0, mid = 0, hi = n - 1;
    while(mid<=hi){
        if(a[mid]==0){
            swap(a[lo++], a[mid++]);
        }else if(a[mid]==1){
            mid++;
        }else{
            swap(a[mid], a[hi--]);
        }
    }
    for (int i = 0; i < n;i++){
        cout << a[i] << (i + 1 < n ? " " : "\n");
    }
}