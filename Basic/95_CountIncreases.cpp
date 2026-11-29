#include<iostream>
using namespace std;
int main(){
    int n, c=0;
    cin >> n;
    long long prev, x;
    for (int i = 0; i < n;i++){
        cin >> x;
        if(i && x>prev){
            c++;
        }
        prev = x;
    }
    cout << c << endl;
}