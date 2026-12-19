#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int n;
    cout << "Enter number\n";
    cin >> n;
    // for(int i=1;i<=n;i++){
    //     if(n%i==0){
    //         cout << i << " ";
    //     }
    // }cout << endl;

    //optimized approach
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            cout << i << " ";
            if(n/i!=i){
                cout << (n/i) << " ";
            }
        }
            
    }cout << endl;
}