#include <iostream>
using namespace std;

// manually finding using count variable
int findcount(int arr[], int n, int target){
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            count++;
        }
    }
    return count;
}

int main(){
    int arr[]={6,5,7,4,8,3,2,4,5,3};
    cout << findcount(arr,10,3) << endl; // manually finding using count variable
    int hasharray[10]={0}; // this array stores the frequency of each element
    for(int i=0;i<10;i++){
        hasharray[arr[i]] += 1;
    }
    cout << "Count of each element using HashArray\n";
    for(int i=0;i<10;i++){
        cout << i << " appears " << hasharray[i] << " times\n";
    }
}