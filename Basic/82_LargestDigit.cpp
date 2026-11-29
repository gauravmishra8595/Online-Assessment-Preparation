#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cin >> s;
    cout << *max_element(s.begin(), s.end()) << endl;
}

/* another approach
#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    char mx = '0';

    for (int i = 0; i < s.length(); i++) {
        if (s[i] > mx) {
            mx = s[i];
        }
    }

    cout << mx;

    return 0;
}
*/