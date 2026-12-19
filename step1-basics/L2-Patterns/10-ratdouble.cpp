// *
// * *
// * * *
// * * * *
// * * *
// * *
// *

#include <iostream>
using namespace std;

int main(){
    int row,col,n;
    cin >> n;
    for(row=0;row<n;row++){
        for(col=0;col<=row;col++){
            cout << "* ";
        }
        cout << endl;
    }
    for(row=0;row<n-1;row++){
        for(col=0;col<n-row-1;col++){
            cout << "* ";
        }
        cout << endl;
    }
    // another method is using if for the later half of rows and can do with only 2 outer loop
    return 0;
}