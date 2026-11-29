#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> d = {1};
    for (int m = 2; m <= n;m++){
        int c = 0;
        for(auto &x :d){
            int v = x * m + c;
            x = v % 10;
            c = v / 10;
        }
        while(c){
            d.push_back(c % 10);
            c /= 10;
        }
    }
    for (int i = d.size() - 1; i >= 0;i--){
        cout << d[i];
    }
    cout << endl;
}