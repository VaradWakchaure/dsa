#include <iostream>
using namespace std;

void insertionsort(int arr[], int n, int start){
    if(start==n) return;
    while(start>0 && arr[start]<arr[start-1]){
        swap(arr[start],arr[start-1]);
        start--;
    }
    insertionsort(arr,n,start+1);
}

int main(){
    int arr[]={5,4,3,6,2,43,5,3,3,2};
    int n=sizeof(arr)/sizeof(int);
    insertionsort(arr,n,1);
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
}