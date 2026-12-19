#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={102,4,100,1,101,3,2,1,1};

    // the code below is my own craft. tc is O(nlogn)
    // int ans=0,count=0;
    // if(arr.empty()){
    //     cout << 0 << endl;
    //     return 0;
    // }
    // sort(arr.begin(),arr.end());
    // for(int i=0;i<arr.size()-1;i++){
    //     if(arr[i+1]==arr[i]+1){
    //         count++;
    //         ans=max(ans,count);
    //     }else if(arr[i+1]==arr[i]){
    //         continue;
    //     }else{
    //         count=0;
    //     }
    // }
    // cout << (ans+1) << endl;
    unordered_set<int> st;
    for(int i:arr){
        st.insert(i);
    }
    int counter=0,ans=0;
    for(int i=0;i<arr.size();i++){
        if(st.find(arr[i]-1)==st.end()){
            counter=1;
            ans=max(counter,ans);
            while(st.find(arr[i]+counter)!=st.end()){
                counter++;
                ans=max(counter,ans);
            }
        }
    }
    cout << ans << endl;
}