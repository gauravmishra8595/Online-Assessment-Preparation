#include <iostream>
#include<unordered_map>
using namespace std;
int main(){
    int n;
    long long k;
    cin >> n >> k;
    unordered_map<long long, long long> f;
    for (int i = 0; i < n;i++){
        long long x;
        cin >> x;
        f[x]++;
    }
    long long c = 0;
    for(auto &p :f){
        if(k==0) c+=p.second*(p.second-1)/2;
        else{
            auto it = f.find(p.first + k);
            if(it!=f.end()) c +=p.second*it->second; 
        }
    }
    cout << c << endl;
}

/*
#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

int main()
{
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> a(n);

    for (auto &x : a)
        cin >> x;

    long long c = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (abs(a[i] - a[j]) == k)
                c++;
        }
    }

    cout << c << endl;

    return 0;
}
*/