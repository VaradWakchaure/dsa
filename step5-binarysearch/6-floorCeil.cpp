// floor element is largest element <= target present in array
// ceil element is smallest element >= target present in array
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,2,4,6,8,10};
    int target=5;
    int floor=arr[0],ceil=arr[arr.size()-1];
    int s=0,e=arr.size()-1;
    while(s<=e){
        int m=s+(e-s)/2;
        if(arr[m]<=target){
            floor=arr[m];
            s=m+1;
        }else e=m-1;
    }
    s=0,e=arr.size()-1;
    while(s<=e){
        int m=s+(e-s)/2;
        if(arr[m]>=target){
            ceil=arr[m];
            e=m-1;
        }else s=m+1;
    }
    cout << floor << " " << ceil << endl;
}