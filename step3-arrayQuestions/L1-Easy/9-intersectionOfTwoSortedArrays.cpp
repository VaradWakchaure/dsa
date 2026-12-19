#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr={1,2,3,4,5,6};
    vector<int> brr={1,3,5,7,9,12,13};
    vector<int> multiInter;
    int i=0,j=0;
    while(i<arr.size() && j<brr.size()){
        if(arr[i]==brr[j]){
            multiInter.push_back(arr[i]);
            i++,j++;
        }else if(arr[i]<brr[j]){
            i++;
        }else{
            j++;
        }
    }
    for(auto it:multiInter){
        cout << it << " ";
    }cout << endl;

    vector<int> v1={1,1,2,2,3};
    vector<int> v2={1,2,2,2,3};
    vector<int> uniqueInter;
    int x=0,y=0;
    while(x<v1.size() && y<v2.size()){
        if(v1[x]==v2[y]){
            if(uniqueInter.empty() || uniqueInter.back()!=v1[x]){
                uniqueInter.push_back(v1[x]);
            }x++,y++;
        }else if(v1[x]<v2[y]){
            x++;
        }else{
            y++;
        }
    }
    for(auto it:uniqueInter){
        cout << it << " ";
    }cout << endl;
}