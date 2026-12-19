#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={3,1,-2,-5,2,-4};
    // in this question you have to place positive elements on even indices and negative elements on odd indices
    // the brute force solution is to make two arrays pos[] and neg[] and place the indices manually using loops
    // optimal solution - 
    int ecount=0,ocount=0;
    vector<int> ans(arr.size());
    for(int i=0;i<arr.size();i++){
        if(arr[i]>0){
            ans[ecount*2]=arr[i];
            ecount++;
        }else{
            ans[(ocount*2)+1]=arr[i];
            ocount++;
        }
    }
    for(int i:ans){
        cout << i << " ";
    }cout << endl;
}