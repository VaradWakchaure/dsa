#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={9,8,7,1,10};
    int ans=INT_MIN;
    int buy=INT_MAX;
    for(int i=0;i<arr.size();i++){
        if(arr[i]<buy){
            buy=arr[i];
        }
        if((arr[i]-buy)>ans){
            ans=arr[i]-buy;
        }
    }
    cout << ans << endl;
}