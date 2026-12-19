#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> arr = {
    {1, 2, 3, 0},
    {5, 6, 7, 8},
    {9, 10, 11, 12},
    {0, 14, 15, 16}
};
    int n=arr.size(),m=arr[0].size();
    int topleft=arr[0][0];
    for(int i=1;i<m;i++){
        if(arr[0][i]==0){
            arr[0][0]=0;
        }
    }
    for(int i=1;i<n;i++){
        if(arr[i][0]==0){
            topleft=0;
        }
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<m;j++){
            if(arr[i][j]==0){
                arr[i][0]=0;
                arr[0][j]=0;
            }
        }
    }
    for(int i=1;i<n;i++){
        if(arr[i][0]==0){
            for(int j=1;j<m;j++){
                arr[i][j]=0;
            }
        }
    }
    for(int i=1;i<m;i++){
        if(arr[0][i]==0){
            for(int j=1;j<n;j++){
                arr[j][i]=0;
            }
        }
    }
    if(arr[0][0]==0){
        for(int i=0;i<m;i++){
            arr[0][i]=0;
        }
    }
    if(topleft==0){
        for(int i=0;i<n;i++){
            arr[i][0]=0;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << arr[i][j] << " ";
        }cout << endl;
    }
}