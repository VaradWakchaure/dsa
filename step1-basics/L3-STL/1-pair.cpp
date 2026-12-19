#include <iostream>
using namespace std;

int main(){
    pair<int, int> p1={1,2};
    cout << p1.first << " " << p1.second << endl;
    pair<int,pair<int,int>> p2={1,{4,9}};
    cout << p2.first << " " << p2.second.second << endl;
    pair<int,int> parr[]={{1,2},{3,4},{5,6},{7,8},{9,10}};
    for(int i=0;i<5;i++){
        cout << parr[i].second << endl;
    }
    return 0;
}