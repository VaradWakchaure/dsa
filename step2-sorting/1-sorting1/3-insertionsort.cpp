#include <iostream>
using namespace std;

int main(){
    int arr[]={14,9,15,12,6,8,13};
    int n=sizeof(arr)/sizeof(int);
    for(int i=1;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
}