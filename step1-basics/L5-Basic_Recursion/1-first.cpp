#include <iostream>
using namespace std;

// void print(int n, int i){
//     if(i>n){
//         return;
//     }
//     cout << i << endl;
//     print(n,i+1);
// }

// another way to write the above function is
int count=1;
void print(){
    if(count>5){
        return;
    }
    cout << count++ << endl;
    print();
} 

int main(){
    cout << "Enter a number\n";
    int n;
    cin >> n;
    // print(n,1); instead of this line,
    print();
}