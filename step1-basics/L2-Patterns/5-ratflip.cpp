#include <iostream>
using namespace std;

int main(){
    int n,row,col;
    cin >> n;
    // for(row=n;row>0;row--){
    //     for(col=0;col<row;col++){
    //         cout << "* ";
    //     }
    //     cout << endl;
    // }

    //method 2
    for(row=0;row<n;row++){
        for(col=0;col<(n-row);col++){
            cout << "* ";
        }
        cout << endl;
    }
}