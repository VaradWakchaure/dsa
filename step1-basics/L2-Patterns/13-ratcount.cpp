#include <iostream>
using namespace std;

int main(){
    int n,row,col,count=1;
    cin >> n;
    for(row=0;row<n;row++){
        for(col=0;col<=row;col++){
            cout << count << " ";
            count++;
        }
        cout << endl;
    }
    return 0;
}