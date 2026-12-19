#include <iostream>
using namespace std;

int main(){
    int arr[]={13,24,46,20,9,52};
    int n=sizeof(arr)/sizeof(int);
    for(int i=0;i<n-1;i++){
        int flag=1;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                flag=0;
            }
        }
        if(flag){
            break;
        }
    }
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
}
// after each step, we are putting the largest element at the end of the array and decreasing the size of the subarray after each step