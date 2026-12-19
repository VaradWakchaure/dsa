#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main(){
    int arr[]={4,5,3,3,3,5,1};
    unordered_map<int,int> um;
    for(int i=0;i<sizeof(arr)/sizeof(int);i++){
        um[arr[i]]++;
    }
    int maxi=0,maxf=INT_MIN,mini=0,minf=INT_MAX;
    for(auto it:um){
        if(it.second>maxf){
            maxi=it.first;
            maxf=it.second;
        }
        if(it.second<minf){
            mini=it.first;
            minf=it.second;
        }
    }
    cout << "Element occuring most number of times is " << maxi << " occurring " << maxf << " times\n";
    cout << "Element occurring least number of times is " << mini << " occurring " << minf << " times\n";
}