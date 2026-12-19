#include <iostream>
using namespace std;

int main(){
    int arr[]={13,46,52,24,9};
    int n=sizeof(arr)/sizeof(int);
    for(int i=0;i<n-1;i++){
        int min=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        swap(arr[min],arr[i]);
    }
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
}
// after each step, we are putting the least element at the start of our array, decreasing the size of the subarray in each step