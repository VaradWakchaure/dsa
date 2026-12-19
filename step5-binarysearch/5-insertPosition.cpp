#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,3,5,6};
    int num=2; // where should num be to keep the array sorted? (at upper bound of 2)
    int ans=arr.size();
    int s=0,e=arr.size()-1;
    while(s<=e){
        int m=s+(e-s)/2;
        if(arr[m]>num){
            ans=m;
            e=m-1;
        }else s=m+1;
    }
    cout << ans << endl;
}