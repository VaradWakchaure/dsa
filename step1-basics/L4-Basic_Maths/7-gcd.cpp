#include <iostream>
using namespace std;

int main(){
    int m,n,ans=1;
    cout << "Enter two numbers\n";
    cin >> m >> n;
    int min= (m<n) ? m:n;
    // int i=1;
    // while(i<=min){
    //     if(m%i==0 && n%i==0){
    //         ans=i;
    //     }i++;
    // }cout << "gcd is " << ans << endl;

    // flashy approach
    // for(int i=min;i>=1;i--){
    //     if(m%i==0 && n%i==0){
    //         ans=i;
    //         break;
    //     }
    // }cout << "gcd is " << ans << endl;
}