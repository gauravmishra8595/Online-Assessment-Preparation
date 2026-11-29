#include<iostream>
using namespace std;
int main(){
    long long n, e = 0, o = 0;
    cin >> n;
    for (int i = 0; i <n;i++){
        long long x;
        cin >> x;
        if(x%2==0){
            e++;
        }else{
            o++;
        }
    }
    cout << e << " " << o << endl;
}