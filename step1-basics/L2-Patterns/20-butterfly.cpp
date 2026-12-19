#include <iostream>
using namespace std;

// *             *
// * *         * *
// * * *     * * *
// * * * * * * * *
// * * *     * * *
// * *         * * 
// *             *

int main(){
    int row,col,n;
    cin >> n;
    for(row=0;row<n;row++){
        for(col=0;col<=row;col++){
            cout << "* ";
        }
        for(col=0;col<(n-row-1)*2;col++){
            cout << "  ";
        }
        for(col=0;col<=row;col++){
            cout << "* ";
        }
        cout << endl;
    }
    for(row=n-1;row>0;row--){
        for(col=0;col<row;col++){
            cout << "* ";
        }
        for(col=0;col<(n-row)*2;col++){
            cout << "  ";
        }
        for(col=0;col<row;col++){
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}