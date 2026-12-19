#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v1={1,3,5,6,9};
    vector<int> v2={1,2,3,4,7,9};
    vector<int> uni;
    int i=0,j=0;
    while(i<v1.size() && j<v2.size()){
        if(v1[i]<v2[j]){
            if(uni.empty() || uni.back()!=v1[i]){
                uni.push_back(v1[i]);
            }i++;
        }else if(v1[i]>v2[j]){
            if(uni.empty() || uni.back()!=v2[j]){
                uni.push_back(v2[j]);
            }j++;
        }else{
            if(uni.empty() || uni.back()!=v1[i]){
                uni.push_back(v1[i]);
                
            }i++,j++;
        }
    }
    while(i<v1.size()){
        if(uni.empty() || uni.back()!=v1[i]) uni.push_back(v1[i]);
        i++;
    }
    while(j<v2.size()){
        if(uni.empty() || uni.back()!=v2[j]) uni.push_back(v2[j]);
        j++;
    }
    for(auto i:uni){
        cout << i << " ";
    }cout << endl;
}