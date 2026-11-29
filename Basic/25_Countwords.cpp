#include <iostream>
#include <sstream>
using namespace std;
int main()
{
    string s, w;
    getline(cin, s);
    stringstream ss(s);
    int c = 0;
    while (ss >> w)
    {
        c++;
    }
    cout << c << endl;
    return 0;
}