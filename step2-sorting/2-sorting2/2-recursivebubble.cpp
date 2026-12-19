#include <iostream>
using namespace std;

void bubblesort(int arr[], int end){
    if(end==1) return;
    int flag=1;
    for(int i=0;i<=end;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
            flag=0;
        }
    }
    if(flag) return;
    bubblesort(arr,end-1);
}

int main(){
    int arr[]={4,3,4,3,4,5,2,3,1,7,2};
    int n=sizeof(arr)/sizeof(int);
    bubblesort(arr,n-1);
    for(auto it:arr){
        cout << it << " ";
    }cout << endl;
}