#include <iostream>
#include <map> // storing/fetching happens in O(log(n))
#include <unordered_map> // storing/fetching happens in O(1)
using namespace std;

int main(){
    map<int,int> m;
    unordered_map<int, int> um;
    int arr[]={1,1,11,5,4,2,6,4,4,2,6,87,4};
    int n=sizeof(arr)/sizeof(int);
    // cout << n << endl;
    for(int i=0;i<n;i++){
        m[arr[i]]++;
    }
    for(int i=0;i<n;i++){
        um[arr[i]]++;
    }
    cout << "Elements and their frequencies stored in map\n";
    for(auto it:m){
        cout << it.first << " present " << it.second << " times\n";
    }
    cout << "Elements and their frequencies stored in unordered map\n";
    for(auto it:um){
        cout << it.first << " present " << it.second << " times\n";
    }
}