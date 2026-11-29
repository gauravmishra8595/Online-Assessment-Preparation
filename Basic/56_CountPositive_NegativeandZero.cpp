#include<iostream>
using namespace std;
int main(){
    int n, p = 0, ng = 0, z = 0;
    cin >> n;
    while(n--){
        long long x;
        cin >> x;
        if(x>0)p++;
        else if(x<0)ng++;
        else z++;
    }
    cout << p << " " << ng << " " << z << endl;
}