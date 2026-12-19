#include <iostream>
using namespace std;

int main(){
    //1D array
    int arr[5];
    cin >> arr[0] >> arr[1] >> arr[2] >> arr[3] >> arr[4];
    cout << arr[4];

    //2D array
    int brr[5][4]; // 5 is number of rows, 4 is number of columns

    //strings

    string s="Varad";
    cout << "\n" << s.size();
    s[s.size()-1]='V';
    cout << "\n" << s;
    return 0;
}