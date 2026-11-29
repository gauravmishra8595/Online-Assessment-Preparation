#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n, c = 0;
    cin >> n;
    vector<bool> comp(n + 3, false);
    comp[0] = comp[1] = true;
    for (int i = 2; (long long)i * i <= n + 2;i++){
        if(!comp[i]){
        for (int j = i * i; j <= n + 2;j+=i){
            comp[j] = true;
        }
        }
    }
    for (int p = 2; p + 2 <= n;p++){
        c += !comp[p] && !comp[p + 2];
    }
    cout << c << endl;
}

/* Brute force
#include<iostream>
using namespace std;
bool isp(int x){
if(x<2) return false;
for(int d=2;d*d<=x;d++){
if(x%d==0) return false;
}
return true;

}
int main(){
int n, c=0;
cin>>n;
for(int p=2;p +2<=n;p++){
c+=isp(p) && isp(p+2);
}
cout<<c<<endl;
}
*/