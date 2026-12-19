#include <iostream>
using namespace std;

int main(){
    int n,row,col;
    cin >> n;
    for(row=0;row<n;row++){
        for(col=1;col<n-row+1;col++){
            cout << col << " ";
        }
        cout << endl;
    }
    return 0;
}