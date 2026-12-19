#include <iostream>
using namespace std;

// print name n times
void printname(int n){
    if(n==0){
        return;
    }
    cout << "Varad\n";
    printname(n-1);
}

// print 1 to n linearly
int count=1;
void linearprint(int n){
    if(count>n) return;
    cout << count++ << endl;
    linearprint(n);
}

// print n to 1 linearly
void rlinearprint(int n){
    if(n<1) return;
    cout << n << endl;
    rlinearprint(n-1);
}

// print 1 to n linearly using backtracking
void btlinearprint(int n){
    if(n<1) return;
    btlinearprint(n-1);
    cout << n << endl;
}

// print n to 1 linearly using backtracking
void btrlinearprint(int n, int i){
    if(i>n) return;
    btrlinearprint(n,i+1);
    cout << i << endl;
}

int main(){
    cout << "Print name n times\n";
    printname(5); // print name n times
    cout << "Print 1 to n linearly\n";
    linearprint(5); // print 1 to n linearly
    cout << "Print n to 1 linearly\n";
    rlinearprint(5); // print n to 1 linearly
    cout << "Print 1 to n linearly using backtracking\n";
    btlinearprint(5); // print 1 to n linearly using backtracking
    cout << "Print n to 1 linearly using backtracking\n";
    btrlinearprint(5,1); // print n to 1 linearly using backtracking
}