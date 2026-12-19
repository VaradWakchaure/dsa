#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int n,count=0;
    cout << "Enter a value\n";
    cin >> n;
    if(n==0){
        cout << "0" << endl;
        return 0;
    }
    if(n<0){
        n*=-1;
    }
    int a=n;
    cout << "Digits in " << n << " are\n";
    while(a>0){
        cout << a%10 << endl;
        a/=10;
        count++;
    }
    // cout << "There are " << count << " digits in " << n << endl;
    // another way to find number of digits is
    cout << (int)log10(n) +1 << endl;
}