#include <iostream>
#include <set>
#include <unordered_set>
using namespace std;

int main(){
    set<int> s;
    s.insert(5);
    s.insert(4);
    s.insert(6);
    s.insert(8);
    s.insert(1);
    s.insert(1); // this doesn't matter because it dooesn't store duplicates
    for(auto i:s){
        cout << i << " ";
    }cout << endl;
    auto it=s.find(6);
    cout << *it << endl;
    // when it doesn't find the element, s.find() points to the iterator at s.end()
    int cnt=s.count(1);
    cout << cnt << endl;
    // erase() function works the same
    // the functions lower_bound(key) and upper_bound(key) return an iterator to the first element greater than or equal to and the first element strictly greater than 'key'

    multiset<int> ms; // used to store sorted but also duplicate elements
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.erase(1); // this erases all occurrences of 1
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.erase(ms.find(1)); // this erases one occurrence only

    unordered_set<int> us; // works same as set, but it is unordered
}