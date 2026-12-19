#include <iostream>
using namespace std;

int main(){
    int n,row,col;
    cin >> n;
    for(row=0;row<n;row++){
        for(col=0;col<n;col++){
            if(col==0||row==0||col==n-1||row==n-1){
                cout << "* ";
            }else{
                cout << "  ";
            }
        }
        cout << endl;
    }
    return 0;
}