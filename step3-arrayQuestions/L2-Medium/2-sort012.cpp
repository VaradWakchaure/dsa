#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,2,1,1,0,0,0,2,1,2,1,0};
    // brute solution is to just use some sorting algorithm. i won't code it.

    // better solution is to store freq of 0 1 2 and replacing the original array. code below
    // int c0=0,c1=0,c2=0;
    // for(int i=0;i<arr.size();i++){
    //     if(arr[i]==0){
    //         c0++;
    //     }else if(arr[i]==1){
    //         c1++;
    //     }else{
    //         c2++;
    //     }
    // }
    // for(int i=0;i<c0;i++){
    //     arr[i]=0;
    // }
    // for(int i=c0;i<c0+c1;i++){
    //     arr[i]=1;
    // }
    // for(int i=c0+c1;i<c0+c1+c2;i++){
    //     arr[i]=2;
    // }
    // for(int i:arr){
    //     cout << i << " ";
    // }cout << endl;

    // optimal solution here is to use dutch national flag algorithm. the intuition behind it is using 3 pointers. low, mid, high. index 0 to low-1 consists of 0s. index low to mid-1 consists of 1s. index mid to high consists of random 012 (original array). index high+1 to n consists of 2s.

    int low=0,mid=0,high=arr.size()-1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[mid],arr[low]);
            low++,mid++;
        }
        else if(arr[mid]==1){ // used else if because every iteration mid should be checked once or else out of bounds stuff will happen 
            mid++;
        }
        else{
            swap(arr[mid],arr[high]);
            high--; // don't increment mid here because it still has to be processed
        }
    }
    for(int i:arr){
        cout << i << " ";
    }cout << endl;
}