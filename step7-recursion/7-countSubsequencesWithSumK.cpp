#include <bits/stdc++.h>
using namespace std;

int find(vector<int>& a, int sum, int curr, int idx){
    if(idx==a.size()){
        return curr==sum;
    }
    return find(a,sum,curr+a[idx],idx+1) + find(a,sum,curr,idx+1);
}

int main(){
    vector<int> a={1,2,1};
    int sum=2;
    cout << find(a,sum,0,0) << endl;
}