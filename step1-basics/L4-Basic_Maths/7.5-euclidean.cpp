// gcd of (a,b) is (a-b,b)
// this can be further simplified to (a%b,b)
// recursion can be used
#include <iostream>
using namespace std;

// // recursive method
// int gcd(int m, int n){
//     if(m==0){
//         return n;
//     }if(n==0){
//         return m;
//     }
//     if(m>n){
//         return gcd(m%n,n);
//     }else{
//         return gcd(n%m,m);
//     }
// }

// non recursive method
int gcd(int m, int n){
    while(n!=0){
        int temp=n;
        n=m%n;
        m=temp;
    }
    return m;
}

int main(){
    int m,n;
    cout << "ENter numbers\n";
    cin >> m >> n;
    cout << "gcd is " << gcd(m,n) << endl;
}