#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1, 100};
    vector<int> ans;
    ans.push_back(arr[arr.size()-1]);
    for(int i=arr.size()-2;i>=0;i--){
        if(arr[i]>ans.back()){
            ans.push_back(arr[i]);
        }
    }
    for(int i:ans){
        cout << i << " ";
    }cout << endl;
}