#include<iostream>
using namespace std;
int main(){
    int s;
    cin >> s;
    printf("%02d:%02d:%02d\n", s / 3600, s % 3600 / 60, s % 60);
}