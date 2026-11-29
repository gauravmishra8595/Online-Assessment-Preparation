#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long d1 = 0, d2 = 0;
    for (int i = 0; i < n;i++){
        for (int j = 0; j < n;j++){
            long long x;
            cin >> x;
            if(i==j) d1 +=x; 
            if(i+j==n-1) d2 +=x; 
        }
    }
    cout << llabs(d1 - d2) << endl;
}
