#include <iostream>
using namespace std;

// fibonacci number
int fibo(int n){
    if(n==1) return 0;
    if(n==2) return 1;
    return fibo(n-1)+fibo(n-2);
}

int main(){
    // fibonacci number at pos 5
    cout << fibo(5) << endl;
}