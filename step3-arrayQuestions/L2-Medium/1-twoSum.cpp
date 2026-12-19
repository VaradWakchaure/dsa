#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,3,5,6,8,11};
    int k=13;
    int l=0,r=arr.size()-1;
    bool ans=false;
    vector<int> ansarr(2);
    // while(l<r){
    //     if(arr[l]+arr[r]==k){
    //         ans=true;
    //         ansarr[0]=l,ansarr[1]=r;
    //         break;
    //     }else if(arr[l]+arr[r]<k){
    //         l++;
    //     }else{
    //         r--;
    //     }
    // }
    // above code only works when the array is sorted
    unordered_map<int, int> mp;
    for(int i=0;i<arr.size();i++){
        if(mp.find(k-arr[i])!=mp.end()){
            ans=true;
            ansarr[0]=i,ansarr[1]=mp[k-arr[i]];
        }
        mp[arr[i]]=i;
    }
    if(ans){
        cout << ansarr[0] << " " << ansarr[1] << endl;
    }
}