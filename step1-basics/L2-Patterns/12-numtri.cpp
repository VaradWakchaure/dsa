// 1             1
// 1 2         2 1 
// 1 2 3     3 2 1
// 1 2 3 4 4 3 2 1 

#include <iostream>
using namespace std;

int main(){
    int n,row,col;
    cin >> n;
    for(row=1;row<=n;row++){
        for(col=1;col<=row;col++){
            cout << col << " ";
        }
        for(col=1;col<=(n-row)*2;col++){
            cout << "  ";
        }
        for(col=row;col>=1;col--){
            cout << col << " ";
        }
        cout << endl;
    }
    return 0;
}