#include <iostream>
using namespace std;

int findandplacepivot(int arr[], int s, int e){
    int pivot=arr[s];
    int i=s;
    int j=e;
    while(i<j){
        while(i<=e && arr[i]<=pivot){
            i++;
        }
        while(j>=s && arr[j]>pivot){
            j--;
        }
        if(i<j){
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[s],arr[j]);
    return j;
}

void quicksort(int arr[], int s, int e){
    if(s<e){
        int partindex=findandplacepivot(arr,s,e);
        quicksort(arr,s,partindex-1);
        quicksort(arr,partindex+1,e);
    }
}

int main(){
    int arr[]={4,6,2,5,7,9,1,3};
    int n=sizeof(arr)/sizeof(int);
    quicksort(arr,0,n-1);
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
}