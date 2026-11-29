#include<iostream>
#include<vector>
using namespace std;
int main(){
    string t, p;
    cin >> t >> p;
    string s = p + "#" + t;
    int n = s.size(), m = p.size(), c = 0;
    vector<int> pi(n, 0);
    for (int i = 1; i < n;i++){
        int k = pi[i - 1];
        while(k && s[i]!=s[k]) k=pi[k-1];
        if(s[i]==s[k]) k++;
        pi[i] = k;
        if(k==m) c++; 
    }
    cout << c << endl;
}

/* Brute force
    int main(){
    string t, p;
    cin>>t>>p;
    int c=0;
    for(int i=0;i+(int)p.size()<=(int)t.size;i++){
    if(t.compare(i,p.size(),p)==0)c++;
    }
    cout<<c<<endl;
    }
*/