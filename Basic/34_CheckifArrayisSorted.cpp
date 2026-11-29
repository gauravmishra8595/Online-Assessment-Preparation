#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n ;
    cin>>n;
    vector<long long> a(n);
    for (auto &x : a)
    {
        cin >> x;
    }
    bool ok = true;
    for (int i = 0; i <n; i++)
    {
        if(a[i]<a[i-1]){
            ok = false;
            break;
        }
    }
    cout << (ok ? "YES" : "NO") << endl;
}
/*
other method
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (auto &x : a) {
        cin >> x;
    }

    if (is_sorted(a.begin(), a.end())) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
*/