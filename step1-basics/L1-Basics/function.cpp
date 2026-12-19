#include <iostream>
using namespace std;

void printname(){
    cout << "Varad\n";
}

void printname2(string a){
    cout << a << endl;
}

int add(int a, int b){
    return a+b;
}

void doSomething(int *num){
    *num+=5;
    cout << *num << endl;
    *num+=4;
    cout << *num << endl;
}

void haha(int arr[],int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

int main(){
    // string a;
    // int z,b;
    // printname();
    // cout << "Enter a name to print\n";
    // cin >> a;
    // printname2(a);
    // cout << "Enter two numbers\n";
    // cin >> a >> b;
    // cout << "Sum is " << add(z,b);

    int a=10;
    doSomething(&a);
    cout << a << endl;
    int n=5;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    haha(arr,n); // array always goes with reference

    return 0;
}