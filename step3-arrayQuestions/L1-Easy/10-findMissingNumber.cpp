#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={4,5,3,2,1,7};
    vector<int> brr={1,2,3,4};
    int a1=0,a2=0,b1=0,b2=0;
    for(int i=1;i<=arr.size()+1;i++) a1^=i;
    for(int i:arr) a2^=i;
    for(int i=1;i<=brr.size()+1;i++) b1^=i;
    for(int i:brr) b2^=i;
    cout << (a1^a2) << endl;
    cout << (b1^b2) << endl;
}