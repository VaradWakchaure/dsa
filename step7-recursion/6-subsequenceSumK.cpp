#include <bits/stdc++.h>
using namespace std;

bool check(vector<int>& a, int sum, int curr, int idx){
    if(idx==a.size()){
        if(curr==sum) return true;
        else return false;
    }
    curr+=a[idx];
    if(check(a,sum,curr,idx+1)) return true;
    curr-=a[idx];
    if(check(a,sum,curr,idx+1)) return true;
    return false;
}

int main(){
    vector<int> a={1,3};
    int sum=2;
    cout << check(a,sum,0,0) << endl;
}