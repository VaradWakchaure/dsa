// lower bound is the smallest index where arr[index]>=target
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,2,3,3,7,8,9,9,9,11};
    int target=6;
    int s=0,e=arr.size()-1;
    int ans=arr.size();
    while(s<=e){
        int m=s+(e-s)/2;
        if(arr[m]>=target){
            ans=m;
            e=m-1;
        }else s=m+1;
    }
    cout << ans << endl;
}