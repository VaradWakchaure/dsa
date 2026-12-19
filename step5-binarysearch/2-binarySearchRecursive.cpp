#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> arr, int s, int e, int target);

int main(){
    vector<int> arr={2,3,4,5,67,123};
    cout << binarySearch(arr,0,arr.size()-1,6) << endl;
}

int binarySearch(vector<int> arr, int s, int e, int target){
    if(s>e) return -1;
    int m=s+(e-s)/2;
    if(arr[m]==target) return m;
    else if(arr[m]>target) return binarySearch(arr,s,m-1,target);
    else return binarySearch(arr,m+1,e,target);
}