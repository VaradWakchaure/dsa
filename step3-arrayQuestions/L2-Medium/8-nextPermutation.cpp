#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,4,3,2};
    bool found=0;
    int idxStarter, idxSL;
    for(int i=arr.size()-2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            found=1;
            idxStarter=i;
        }
        if(found) break;
    }
    if(!found){
        reverse(arr.begin(),arr.end());
        for(int i:arr){
            cout << i << " ";
        }cout << endl;
        return 0;
    }
    for(int i=arr.size()-1;i>=0;i--){
        if(arr[i]>arr[idxStarter]){
            idxSL=i;
            break;
        }
    }
    swap(arr[idxSL],arr[idxStarter]);
    reverse(arr.begin()+idxStarter+1,arr.end());
    for(int i:arr){
        cout << i << " ";
    }cout << endl;
    return 0;
}