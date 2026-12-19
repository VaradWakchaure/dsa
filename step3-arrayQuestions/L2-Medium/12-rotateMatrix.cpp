#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> matrix={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int n=matrix.size(),m=matrix[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << matrix[i][j] << " ";
        }cout << endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(j>i){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
    }
    reverse(matrix.begin(),matrix.end());
    cout << endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << matrix[i][j] << " ";
        }cout << endl;
    }
}