#include <bits/stdc++.h>
using namespace std;

int main(){
    // brute
    // generate every single subarray. i won't write the code. i think you won't either.

    // better (optimal when array has positives, negatives, zeros)
    // use hashmap and prefix sum
    vector<int> arr={1,2,3,1,1,1,1,4,2,3};
    // int k=3,sum=0,ans=0;
    // unordered_map<int,int> psm;
    // for(int i=0;i<arr.size();i++){
    //     sum+=arr[i];
    //     if(sum==k){
    //         ans=max(ans,i+1);
    //     }
    //     int rem=sum-k;
    //     if(psm.find(rem)!=psm.end()){
    //         ans=max(ans,i-psm[rem]);
    //     }
    //     if(psm.find(sum)==psm.end()){
    //         psm[sum]=i;
    //     }
    // }
    // cout << ans << endl;

    // optimal (when array has only positives)
    // two pointers
    int k=3,sum=0,ans=0;
    int l=0,r=0;
    for(r;r<arr.size();r++){
        sum+=arr[r];
        while(sum>k){
            sum-=arr[l];
            l++;
        }
        if(sum==k){
            ans=max(ans,r-l+1);
        }
    }
    cout << ans << endl;
}