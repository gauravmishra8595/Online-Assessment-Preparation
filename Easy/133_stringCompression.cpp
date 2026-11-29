#include<iostream>
using namespace std;
int main(){
    string s, r;
    cin >> s;
    for (size_t i = 0; i < s.size();){
        size_t j = i;
        while(j<s.size() && s[j]==s[i] )j++;
        r += s[i];
        if(j-i>1)r +=to_string(j-i);
        i = j;
    }
    cout << r << endl;
}

/* Brute force
#include<iostream>
using namespace std;
int main(){
    string s, r;
    cin >> s;
    for(int i = 0; i < s.size(); i++){
        int count = 1;
        for(int j = i + 1; j < s.size(); j++){
            if(s[i] == s[j])
                count++;
            else
                break;
        }

        r += s[i];

        if(count > 1)
            r += to_string(count);
        i += count - 1;
    }
    cout << r << endl;
}*/