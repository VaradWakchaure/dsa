#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);
    st.emplace(10);
    cout << "Initially\n";
    // for(auto i:st){
    //     cout << i << " ";
    // }cout << endl;
    // this code for iterating through the stack is wrong
    stack<int> temp(st);
    while(!temp.empty()){
        cout << temp.top() << " ";
        temp.pop();
    }cout << endl;
    cout << st.top();
    // stack follow last in first out method
    // indexing doesn't work like normal
    // the only functions are push(), pop() and top(). size(), empty() work the same.
    stack<int> st2;
    st2.push(1);
    st2.push(2);
    st2.push(3);
    st2.push(4);
    st2.push(5);
    st2.push(6);
    st2.emplace(10);
    if(st==st2){
        cout << "hello\n";
    }
}