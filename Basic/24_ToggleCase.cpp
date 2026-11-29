#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    getline(cin, s);
    for( char &c : s){
        if(isupper(c)){
            c = tolower(c);
        }else{
            c = toupper(c);
        }
    }
    cout << s << endl;
}
// another version
// #include <iostream>
// #include <string>
// #include <cctype>
//     using namespace std;

// int main()
// {
//     string s;
//     getline(cin, s);

//     for (char &c : s)
//     {
//         if (islower(static_cast<unsigned char>(c)))
//         {
//             c = toupper(static_cast<unsigned char>(c));
//         }
//         else if (isupper(static_cast<unsigned char>(c)))
//         {
//             c = tolower(static_cast<unsigned char>(c));
//         }
//     }
//     cout << s << endl;
//     return 0;
// }