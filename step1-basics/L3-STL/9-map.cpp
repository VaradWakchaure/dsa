#include <iostream>
#include <map>
using namespace std;

int main(){
    map<int,int> m;
    m[1]=2; // here 1 is the key, value is 2
    m.emplace(3,1);
    m.insert({2,4});
    // everything is sorted according to the key
    for(auto it:m){
        cout << it.first << " " << it.second << endl;
    }cout << endl;
    cout << m[1] << endl; // value of 1 (2)
    cout << m[5] << endl; // value of 5 (0)

    auto it=m.find(3);
    cout << (*it).first << " " << (*it).second << endl; 
}