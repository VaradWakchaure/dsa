#include <iostream>
using namespace std;

int main(){
    int n,row,col;
    char c='A';
    cin >> n;
    for(row=0;row<n;row++){
        for(col=0;col<=row;col++){
            cout << c << " ";
        }
        c++;
        cout << endl;
    }
    return 0;
}