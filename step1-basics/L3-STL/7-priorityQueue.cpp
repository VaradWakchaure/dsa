#include <iostream>
#include <queue>
using namespace std;

int main(){
    priority_queue<int> pq; // max heap
    pq.push(4);
    pq.push(5);
    pq.push(3);
    pq.push(8);
    pq.push(6);
    pq.push(3);
    cout << "This keeps highest number on top\n";
    cout << "Top element : " << pq.top() << endl;
    priority_queue<int> temp(pq);
    cout << "Full pq\n";
    while(!temp.empty()){
        cout << temp.top() << " ";
        temp.pop();
    }cout << endl;

    priority_queue<int, vector<int>, greater<int>> minheap; // min heap
    minheap.push(4);
    minheap.push(5);
    minheap.push(3);
    minheap.push(8);
    minheap.push(6);
    minheap.push(3);
    cout << "This prints lowest number on top\n";
    cout << "Top element : " << minheap.top() << endl;
    priority_queue<int, vector<int>, greater<int>> tmp(minheap); // min heap
    cout << "Full minheap\n";
    while(!tmp.empty()){
        cout << tmp.top() << " ";
        tmp.pop();
    }cout << endl;
}