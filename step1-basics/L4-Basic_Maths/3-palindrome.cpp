#include <iostream>
using namespace std;

bool checkpalindrome(int n){
    int a=n,ans=0;
    while(a>0){
        int digit=a%10;
        ans=(ans*10)+digit;
        a/=10;
    }
    if(ans==n){
        return true;
    }else{
        return false;
    }
}

int main(){
    int n;
    cout << "Enter number\n";
    cin >> n;
    if(checkpalindrome(n)){
        cout << "Yes palindrome\n";
    }else{
        cout << "no palindrome\n";
    }
}