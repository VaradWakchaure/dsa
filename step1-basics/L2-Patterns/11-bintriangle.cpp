#include <iostream>
using namespace std;

int main(){
    int row,col,n,s;
    cin >> n;
    for(row=0;row<n;row++){
        if(row%2==0){
            s=1;
        }else{
            s=0;
        }
        for(col=0;col<=row;col++){
            cout << s << " ";
            s=1-s;
        }
        cout << endl;
    }
    return 0;
}