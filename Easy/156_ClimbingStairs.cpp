#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long a = 1, b = 1;
    for (int i = 2; i <=n;i++){
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << b << endl;
}

/*brute force
#include<iostream>
using namespace std;
long long f(int n){
return n<=1 ?1 :f(n-1)+f(n-2);
}
int main(){
int n;
cin>>n;
cout<<f(n)<<endl;
}
*/