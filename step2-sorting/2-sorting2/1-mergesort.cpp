#include <iostream>
using namespace std;

void merge(int arr[], int s, int m, int e, int n){
    int temp[n];
    int l=s,r=m+1;
    int i=0;
    while(l<=m && r<=e){
        if(arr[l]<=arr[r]){
            temp[i]=arr[l];
            i++,l++;
        }else{
            temp[i]=arr[r];
            i++,r++;
        }
    }
    while(l<=m){
        temp[i]=arr[l];
        i++;l++;
    }
    while(r<=e){
        temp[i]=arr[r];
        i++,r++;
    }
    for(int it=s;it<=e;it++){
        arr[it]=temp[it-s];
    }
}

void mergesort(int arr[], int s, int e, int n){
    if(s>=e) return;
    int m=(s+e)/2;
    mergesort(arr,s,m,n);
    mergesort(arr,m+1,e,n);
    merge(arr,s,m,e,n);
}

int main(){
    int arr[9]={3,1,2,4,1,5,2,6,4};
    int n=sizeof(arr)/sizeof(int);
    mergesort(arr,0,8,n);
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
}