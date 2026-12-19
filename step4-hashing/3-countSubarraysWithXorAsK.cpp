#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={4,2,2,6,4};
    unordered_map<int,int> pxm;
    pxm[0]=1;
    int k=6;
    int x=0;
    int ans=0;
    for(int i=0;i<arr.size();i++){
        x^=arr[i];
        if(pxm.find(k^x)!=pxm.end()){
            ans+=pxm[k^x];
        }
        pxm[x]++;
    }
    cout << ans << endl;
}