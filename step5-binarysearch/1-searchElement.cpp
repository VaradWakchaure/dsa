#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={3,4,4,4,4,4,4,6,7,9,12,16,17};
    int key=4;
    int ans=-1;
    int s=0,e=arr.size()-1;
    while(s<=e){
        int m=e+(s-e)/2;
        if(arr[m]==key){
            ans=m;
            s=m+1;
        }
        else if(arr[m]>key) e=m-1;
        else s=m+1;
    }
    if(ans==-1) cout << "does not exist\n";
    else cout << ans << endl;
}