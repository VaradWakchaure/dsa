#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {2,2,2,2,2,2,2,1,3,4};
    // brute force solution is to scan through the entire array and for each element, count and see if it is majority. if not, reset and move to next element and repeat

    // better solution is to use a map and store each unique element as a key and increment for each occurrence.

    // unordered_map<int,int> mp;
    // int ans;
    // for(int i:arr){
    //     mp[i]++;
    // }
    // for(auto i:mp){
    //     if(i.second>arr.size()/2){
    //         ans=i.first;
    //         cout << ans << endl;
    //         return 0;
    //     }
    // }
    // cout << "no majority\n";

    int el,count=0;
    for(int i=0;i<arr.size();i++){
        if(count==0){
            el=arr[i];
            count++;
        }
        else if(arr[i]==el){
            count++;
        }else{
            count--;
        }
    }
    count=0;
    for(int i:arr){
        if(i==el){
            count++;
        }
    }
    if(count>arr.size()/2) cout << el << endl;
    else cout << "no majority\n";
}