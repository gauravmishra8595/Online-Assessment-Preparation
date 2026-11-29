#include<iostream>
#include<vector>
using namespace std;
int main(){
    int r,c;
    cin >> r >> c;
    vector<vector<long long>> a(r, vector<long long>(c));
    for(auto &row :a){
        for(auto &x :row){
            cin >> x;
        }
    }
    for (int j = 0; j < c;j++){
        for (int i = 0; i < r;i++){
            cout << a[i][j] << (i + 1 < r ? " " : "\n");
        }
    }
}

/* other approach

#include<iostream>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    int a[100][100];

    // Take matrix input
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin >> a[i][j];
        }
    }

    // Print transpose
    for(int j = 0; j < c; j++) {
        for(int i = 0; i < r; i++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

*/