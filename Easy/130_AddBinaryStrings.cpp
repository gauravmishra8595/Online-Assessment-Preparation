#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string a, b, r;
    cin >> a >> b;
    int i = a.size() - 1, j = b.size() - 1, c = 0;
    while(i>=0 || j>=0 || c){
        int s = c + (i >= 0 ? a[i--] - '0' : 0) + (j >= 0 ? b[j--] - '0' : 0);
        r += char('0' + s % 2);
        c = s / 2;
    }
    while(r.size()>1 && r.back()=='0')r.pop_back();
    reverse(r.begin(), r.end());
    cout << r << endl;
}
/* brute force
#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    string a, b;
    cin >> a >> b;

    long long x = stoll(a, nullptr, 2);
    long long y = stoll(b, nullptr, 2);

    long long sum = x + y;

    string r;

    if(sum == 0) r = "0";

    while(sum > 0){
        r += char('0' + sum % 2);
        sum /= 2;
    }

    reverse(r.begin(), r.end());

    cout << r << endl;
}
*/