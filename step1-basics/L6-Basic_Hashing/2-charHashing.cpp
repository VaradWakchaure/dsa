#include <iostream>
using namespace std;

int main(){
    string s="abdgfgflkjwrty";
    int hash[26]={0};
    // cout << (int)'a' << endl;
    for(int i=0;i<s.size();i++){
        hash[s[i]-97]++;
    }
    cout << "String elements and their frequencies\n";
    for(int i=0;i<26;i++){
        cout << (char)(97+i) << " present " << hash[i] << " times\n";
    }
}