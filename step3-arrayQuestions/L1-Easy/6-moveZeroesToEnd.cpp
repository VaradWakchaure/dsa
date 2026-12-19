#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr={1,0,3,2,1,0,0,4,5};
    int i=0;
    for(int j=0;j<arr.size();j++){
        if(arr[j]!=0){
            swap(arr[i],arr[j]);
            i++;
        }
    }
    for(int i=0;i<arr.size();i++){
        cout << arr[i] << " ";
    }cout << endl;
}