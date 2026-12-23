#include <bits/stdc++.h>
using namespace std;

void pushBottom(stack<int>& st, int a){
    if(st.empty()){
        st.push(a);
        return;
    }
    int b=st.top();
    st.pop();
    pushBottom(st,a);
    st.push(b);
}

void rev(stack<int>& st){
    if(st.empty()) return;
    int a=st.top();
    st.pop();
    rev(st);
    pushBottom(st,a);
}

int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    rev(st);
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }cout << endl;
}