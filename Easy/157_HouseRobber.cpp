#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long prev = 0, curr = 0, x;
    while(n--){
        cin >> x;
        long long nxt = max(curr, prev + x);
        prev= curr;
        curr = nxt;
    }
    cout << curr << endl;
}