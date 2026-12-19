#include <iostream>
using namespace std;

// parameterised function
int pfunc(int i, int sum){
    if(i<1) return sum;
    return pfunc(i-1,sum+i);
} 

// functional function :)
int ffunc(int n){
    if(n<1){
        return 0;
    }
    return n + ffunc(n-1);
}

// factorial of n
int fact(int n){
    if(n<=1) return 1;
    return n*fact(n-1);
}

int main(){
    // sum of first n numbers

    // parameterised way
    cout << pfunc(6,0) << endl;

    // functional way
    cout << ffunc(6) << endl;

    // factorial of n
    cout << fact(6) << endl;
}