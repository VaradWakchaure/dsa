#include <iostream>
using namespace std;

int main(){
    int row=1,col=1,n;
    cin >> n;
    for(row;row<=n;row++){
        for(col=1;col<=row;col++){
            cout << col << " ";
        }
        cout << endl;
    }
}