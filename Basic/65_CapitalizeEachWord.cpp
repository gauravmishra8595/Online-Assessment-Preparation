#include <iostream>
#include <cctype>
using namespace std;
int main()
{
    string s;
    getline(cin, s);

    bool start = true;

    for (char &c : s)
    {
        if (c == ' ')
        {
            start = true;
        }
        else
        {
            c = start ? toupper((unsigned char)c)
                      : tolower((unsigned char)c);
            start = false;
        }
    }
    cout << s << endl;
    return 0;
}