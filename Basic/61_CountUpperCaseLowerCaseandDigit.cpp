#include<iostream>
#include<cctype>
using namespace std;
int main(){
    string s;
    getline(cin, s);
    int u = 0, l = 0, d = 0;
    for(char c: s){
        if(isupper(c))u++;
        else if(islower(c))l++; 
        else if(isdigit(c))d++; 
    }
    cout << u <<" "<< l <<" "<<  d << endl;
}

/* Brute force
    #include<iostream>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int upper = 0, lower = 0, digits = 0;

    for(int i = 0; i < s.length(); i++) {
        if(s[i] >= 'A' && s[i] <= 'Z')
            upper++;
        else if(s[i] >= 'a' && s[i] <= 'z')
            lower++;
        else if(s[i] >= '0' && s[i] <= '9')
            digits++;
    }

    cout << upper << " " << lower << " " << digits << endl;

    return 0;
}
*/