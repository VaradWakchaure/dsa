#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={3,4,5,1,2};
    // number of rotations means basically the index of the mini element
    int s=0,e=arr.size()-1;
    while(s<e){
        int m=s+(e-s)/2;
        if(arr[m]>arr[s]){
            s=m+1;
        }else{
            e=m;
        }
    }
    cout << s << endl;
}