#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter number\n";
    cin >> n;
    for(int i=2;i*i<n;i++){
        if(n%i==0){
            cout << "number is not prime\n";
            return 0;
        }
    }
    cout << "number is prime\n";
}