#include <iostream>
using namespace std;

int main(){
    int n,row;
    char col;
    cin >> n;
    for(row=0;row<n;row++){
        for(col='A';col<'A'+n-row;col++){
            cout << col << " ";
        }
        cout << endl;
    }
    return 0;
}