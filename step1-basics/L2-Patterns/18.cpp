#include <iostream>
using namespace std;

int main(){
    int n,row;
    char col;
    cin >> n;
    for(row=0;row<n;row++){
        for(col='A'+n-row-1;col<='A'+n-1;col++){
            cout << col;
        }
        cout << endl;
    }
    return 0;
}