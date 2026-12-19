#include <iostream>
#include <set>
using namespace std;

int main(){
    // remove duplicates in-place from a sorted array and return the number of unique elements
    int arr[]={1,1,2,2,2,3,3};
    int n=sizeof(arr)/sizeof(int);

    // brute
    // make a set, and put the set elements in the first three element of the array (in-place :) )
    // set<int> st;
    // for(int i=0;i<n;i++){
    //     st.emplace(arr[i]);
    // }
    // int i=0;
    // for(auto it:st){
    //     arr[i]=it;
    //     i++;
    // }
    // cout << "Array :\n";
    // for(auto it:arr){
    //     cout << it << endl;
    // }
    // cout << "number of unique elements : " << st.size() << endl;

    // not better, but optimal
    // use a two pointer approach. put the next unique element after the previous unique element.
    int i=0;
    for(int j=1;j<n;j++){
        if(arr[i]!=arr[j]){
            i++;
            arr[i]=arr[j];
        }
    }
    int c=i+1;
    cout << "Array\n";
    for(auto it:arr){
        cout << it << " ";
    }cout << endl;
    cout << "number of unique elements : " << c << endl;
}