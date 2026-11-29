#include <iostream>
using namespace std;
int main()
{
    long long a, b, r = 1;
    cin >> a >> b;
    while (b)
    {
        if (b & 1)
        {
            r *= a;
        }
        a *= a;
        b >>= 1;
    }
    cout << r << endl;
    return 0;
}

/* brute force
int main(){
long long a ,b ,r=1;
cin>>a>>b;
for(int i=0;i<b;i++){
r*=a;}
cout<<r<<endl;
}*/