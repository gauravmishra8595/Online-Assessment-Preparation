#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,m;
    cin >> n>>m;
    vector<long long> a(n), b(m), r;
    for(auto &x:a)cin>>x;
    for(auto &x:b)cin>>x;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int i = 0, j = 0;
    while(i<n && j<m){
        if(a[i]<b[j])i++;
        else if (a[i]>b[j])j++;
        else {
            if(r.empty() || r.back()!=a[i]) r.push_back(a[i]);
            i++;
            j++;
        }
    }
    if(r.empty()) cout<<-1<<endl;
    else
        for (size_t t = 0; t < r.size();t++){
            cout << r[t] << (t + 1 < r.size() ? " " : "\n");
        }
}