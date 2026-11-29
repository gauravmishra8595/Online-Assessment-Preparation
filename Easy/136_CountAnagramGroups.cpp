#include<iostream>
#include<algorithm>
#include<unordered_set>
using namespace std;
int main(){
    int n;
    cin >> n;
    unordered_set<string> keys;
    while(n--){
        string w;
        cin >> w;
        sort(w.begin(), w.end());
        keys.insert(w);
    }
    cout << keys.size() << endl;
}
