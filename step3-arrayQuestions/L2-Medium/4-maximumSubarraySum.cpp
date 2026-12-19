#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={-2,-3,4,-1,-2,1,5,-3};
    int ans=INT_MIN,sum=0;
    int l,r,start;
    for(int i=0;i<arr.size();i++){
        if(sum==0){
            start=i;
        }
        sum+=arr[i];
        if(sum>ans){
            ans=sum;
            l=start,r=i;
        }
        if(sum<0){
            sum=0;
        }
    }
    cout << ans << endl;
    for(int i=l;i<=r;i++){
        cout << arr[i] << " ";
    }cout << endl;
}