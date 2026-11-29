#include<iostream>
using namespace std;
int main(){
    int m;
    cin >> m;
    char g=  m>=90?'A' :m>=75?'B':m>=50?'C':m>=35?'D':'F';
    cout << g << endl;
}