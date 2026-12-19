// upper bound is the smallest idx where arr[idx] > target
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={2,3,6,7,8,8,11,11,11,12};
    int target=10;
    int ans=arr.size();
    int s=0,e=arr.size()-1;
    while(s<=e){
        int m=e+(s-e)/2;
        if(arr[m]>target){
            ans=m;
            e=m-1;
        }else s=m+1;
    }
    cout << ans << endl;
}