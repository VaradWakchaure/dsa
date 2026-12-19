#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> q;
    q.push(1); // {1}
    q.push(2); // {1,2}
    q.emplace(3); // {1,2,3}
    cout << "Printing the elements inside the stack\n";
    queue<int> tmp(q);
    while(!tmp.empty()){
        cout << tmp.front() << " ";
        tmp.pop();
    }cout << endl;
    q.back()+=5; // {1,2,8}
}