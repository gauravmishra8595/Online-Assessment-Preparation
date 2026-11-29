#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long prev = 0, x;
    bool first = true;
    for (int i = 0; i < n;i++){
        cin >> x;
        if(i==0 || x !=prev){
            if(!first) cout << " ";
            cout << x;
            first = false;
        }
        prev = x;
    }
    cout << endl;
}