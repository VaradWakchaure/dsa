#include <iostream>
using namespace std;

bool isSorted(int arr[], int n){
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]) return false;
    }
    return true;
}

int main(){
    // no brute better optimal for this stupid ahh question
    int arr[]={4,3,35,62,2,5};
    int brr[]={1,2,2,6,9};
    cout << "is arr sorted?" << isSorted(arr,sizeof(arr)/sizeof(int)) << endl;
    cout << "is brr sorted?" << isSorted(brr,sizeof(brr)/sizeof(int)) << endl;
}