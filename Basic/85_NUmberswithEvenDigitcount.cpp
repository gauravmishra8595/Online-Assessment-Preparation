#include<iostream>
using namespace std;
int main(){
    int n, c=0;
    cin >> n;
    while(n--){
        long long x;
        cin >> x;
        int d = 0;
        while(x>0){
            d++;
            x /= 10;
        }
        if(d%2==0){
            c++;
        }
    }
    cout << c << endl;
}
