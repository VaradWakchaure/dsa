#include <bits/stdc++.h>
using namespace std;

int main(){
    // same problem as previous but you have to add extra remaining elements to the end
    vector<int> arr={1,2,-4,-5,3,6};
    vector<int> pos;
    vector<int> neg;
    vector<int> ans(arr.size());
    for(int i:arr){
        if(i>0) pos.push_back(i);
        else neg.push_back(i);
    }
    for(int i=0;i<(min(pos.size(),neg.size()));i++){
        ans[i*2]=pos[i];
        ans[(i*2)+1]=neg[i];
    }
    if(pos.size()>neg.size()){
        for(int i=neg.size();i<pos.size();i++){
            ans[i+(neg.size())]=pos[i];
        }
    }else{
        for(int i=pos.size();i<neg.size();i++){
            ans[i+(pos.size())]=neg[i];
        }
    }
    for(int i:ans){
        cout << i << " ";
    }cout << endl;
}