#include <iostream>
using namespace std;

bool armstrong(int n){
    int a=n,res=0;
    while(n>0){
        res+=(n%10)*(n%10)*(n%10);
        n/=10;
    }
    if(a==res){
        return true;
    }else{
        return false;
    }
}

int main(){
    int n;
    cout << "Enter number\n";
    cin >> n;
    if(armstrong(n)){
        cout << "Yes armstrong\n";
    }else{
        cout << "no armstrong\n";
    }
}