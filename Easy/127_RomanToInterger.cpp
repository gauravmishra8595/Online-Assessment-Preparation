#include<iostream>
using namespace std;
int val(char c){
    switch(c){
        case 'I':return 1; case 'V':return 5; case 'X':return 10; case 'L':return 50; 
        case 'C':return 100; case 'D':return 500; default :return 1000;
    }
}
int main(){
    string s;
    cin >> s;
    int r = 0;
    for (size_t i = 0; i < s.size();i++){
        if(i+1<s.size() && val(s[i])<val(s[i+1])) r-=val(s[i]);
        else r +=val(s[i]);
    }
    cout << r << endl;
}

/* brute force
#include<iostream>
using namespace std;

int main(){
    string s;
    cin >> s;

    int r = 0;

    for(int i = 0; i < s.size(); i++){

        if(s[i] == 'I' && s[i+1] == 'V'){
            r += 4;
            i++;
        }
        else if(s[i] == 'I' && s[i+1] == 'X'){
            r += 9;
            i++;
        }
        else if(s[i] == 'X' && s[i+1] == 'L'){
            r += 40;
            i++;
        }
        else if(s[i] == 'X' && s[i+1] == 'C'){
            r += 90;
            i++;
        }
        else if(s[i] == 'C' && s[i+1] == 'D'){
            r += 400;
            i++;
        }
        else if(s[i] == 'C' && s[i+1] == 'M'){
            r += 900;
            i++;
        }
        else{
            switch(s[i]){
                case 'I': r += 1; break;
                case 'V': r += 5; break;
                case 'X': r += 10; break;
                case 'L': r += 50; break;
                case 'C': r += 100; break;
                case 'D': r += 500; break;
                case 'M': r += 1000; break;
            }
        }
    }

    cout << r << endl;
}
*/