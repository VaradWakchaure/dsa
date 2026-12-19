#include <iostream>
using namespace std;

int main(){
    int arr[]={56,3,4,6,3,25,4};
    int n=sizeof(arr)/sizeof(int);

    // brute
    // sort the array and return second last element

    // better
    // find largest element first. second largest is that element which is larger than every other element except the largest element.
    // int largest=arr[0];
    // for(int i=1;i<n;i++){
    //     if(arr[i]>largest){
    //         largest=arr[i];
    //     }
    // }
    // int second=INT_MIN;
    // for(int i=0;i<n;i++){
    //     if(arr[i]>second && arr[i]!=largest){
    //         second=arr[i];
    //     }
    // }
    // cout << second << endl;

    // optimal
    // while finding the largest, set the previous largest element to be the second largest
    int largest=arr[0];
    int second=INT_MIN;
    int smallest=arr[0];
    int sec=INT_MAX;
    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            second=largest;
            largest=arr[i];
        }else if(arr[i]<largest && arr[i]>second){
            second=arr[i];
        }
        if(arr[i]<smallest){
            sec=smallest;
            smallest=arr[i];
        }else if(arr[i]>smallest && arr[i]<sec){
            sec=arr[i];
        }
    }
    cout << "Largest " << largest << "\nSecondLargest " << second << "\nSmallest " << smallest << "\nSecondSmallest " << sec << endl;
}