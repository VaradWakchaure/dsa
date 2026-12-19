#include <iostream>
using namespace std;

int main(){
    int arr[]={4,5,3,3,52,6,3};
    int n=sizeof(arr)/sizeof(int);
    
    // brute
    // sort array and return last element

    // not better but optimal
    // consider first element to be the largest and if a greater element is found, assign it to the largest element variable
    int largest=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    cout << largest << endl;
}