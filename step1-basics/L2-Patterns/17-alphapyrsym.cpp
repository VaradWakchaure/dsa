#include <iostream>
using namespace std;

int main(){
    int n,row;
    char col;
    cin >> n;
    for(row=0;row<n;row++){
        for(col='A';col<'A'+n-row-1;col++){
            cout << " ";
        }
        for(col='A';col<='A'+row;col++){
            cout << col;
        }
        for(col='A'+row-1;col>='A';col--){
            cout << col;
        }
        cout << endl;
    }
    return 0;
}