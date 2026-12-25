#include <bits/stdc++.h>
using namespace std;

void create(int n, vector<string>& ans, string& ds) {
    if (ds.size() == n) {
        ans.push_back(ds);
        return;
    }

    ds.push_back('0');
    create(n, ans, ds);
    ds.pop_back();
    if (ds.empty() || ds.back() != '1') {
        ds.push_back('1');
        create(n, ans, ds);
        ds.pop_back();
    }
}

int main() {
    int n = 3;
    vector<string> ans;
    string ds;
    create(n, ans, ds);
    for (const auto& it : ans) {
        cout << it << ", ";
    }
    cout << endl;
}