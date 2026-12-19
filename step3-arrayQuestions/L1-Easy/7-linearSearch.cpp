#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr={4,3,3,5,2};
    int key=3;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==key){
            cout << i << endl;
            return 0;
        }
    }
}