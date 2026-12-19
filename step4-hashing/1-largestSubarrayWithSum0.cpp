#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,-1,3,2,-2,-8,1,7,10,23};
    int sum=0;
    unordered_map<int,int> psm;
    int ans=0;
    for(int i=0;i<arr.size();i++){
        sum+=arr[i];
        if(sum==0){
            ans=i+1;
        }
        if(psm.find(sum)!=psm.end()){
            ans=max(ans,i-psm[sum]);
        }else{
            psm[sum]=i;
        }
    }cout << ans << endl;
}