#include <iostream>
#include <deque>
using namespace std;

int main(){
    deque<int> dq;
    dq.push_back(1);
    dq.push_front(2);
    dq.pop_back();
    dq.push_back(3);
    dq.pop_front();
    for(auto i:dq){
        cout << i << " ";
    }cout << endl;
}