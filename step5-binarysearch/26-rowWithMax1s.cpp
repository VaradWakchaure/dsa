#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> arr={
        {0,0,1,1,1},
        {0,0,0,0,0},
        {0,1,1,1,1},
        {0,0,0,0,0},
        {0,1,1,1,1},
    };
    int count=0;
    int ans=0;
    for(int i=0;i<arr.size();i++){
        int s=0,e=arr[i].size()-1;
        int curr=0;
        while(s<=e){
            int m=s+(e-s)/2;
            if(arr[i][m]==1){
                curr=arr[i].size()-m;
                e=m-1;
            }else{
                s=m+1;
            }
        }
        if(count<curr){
            count=curr;
            ans=i;
        }
    }
    cout << ans << endl;
}