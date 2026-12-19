#include <iostream>
#include <algorithm>
using namespace std;

void leftrotate(int arr[], int r, int n){
    reverse(arr+r,arr+n);
    reverse(arr,arr+r);
    reverse(arr,arr+n);
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }cout << endl;
}

void rightrotate(int arr[], int r, int n){
    reverse(arr+n-r,arr+n);
    reverse(arr,arr+n);
    reverse(arr+r,arr+n);
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }cout << endl;
}

int main(){
    int arr[]={1,2,3,4,5};
    leftrotate(arr,2,sizeof(arr)/sizeof(arr[0]));
    int brr[]={1,2,3,4,5,6};
    rightrotate(brr,2,sizeof(brr)/sizeof(brr[0]));
}