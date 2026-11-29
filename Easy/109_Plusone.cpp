#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> d(n);
    for(auto &x:d)cin>>x;
    int i = n - 1;
    while(i>=0 && d[i]==9){
        d[i--] = 0;
    }
    if(i>=0) d[i]++; 
    else
        d.insert(d.begin(), 1);
    for (size_t j = 0; j < d.size();j++){
        cout << d[j] << (j + 1 < d.size() ? " " : "\n");
    }
}
/* Brute force

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> d(n);

    for(auto &x : d)
        cin >> x;

    // Step 1: Convert digits into a number
    long long num = 0;

    for(int x : d) {
        num = num * 10 + x;
    }

    // Step 2: Add one
    num++;

    // Step 3: Extract digits
    vector<int> ans;

    while(num > 0) {
        ans.push_back(num % 10);
        num /= 10;
    }

    // Step 4: Reverse digits
    reverse(ans.begin(), ans.end());

    // Step 5: Print answer
    for(int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}

*/