#include <bits/stdc++.h>
using namespace std;

bool poss(vector<int>& arr, int m, int cows){
    int res=1,lastCow=0;
    for(int i=1;i<arr.size();i++){
        if(arr[i]-arr[lastCow]>=m){
            res++;
            lastCow=i;
        }
    }
    return res>=cows;
}

int main(){
    vector<int> arr={1,2,4,8,9};
    int cows=3;
    sort(arr.begin(),arr.end());
    int s=1,e=*max_element(arr.begin(),arr.end());
    int ans=INT_MIN;
    while(s<=e){
        int m=s+(e-s)/2;
        if(poss(arr,m,cows)){
            ans=max(m,ans);
            s=m+1;
        }else{
            e=m-1;
        }
    }
    cout << ans << endl;
}