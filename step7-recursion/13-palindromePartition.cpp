// class Solution {
//     bool check(string& e){
//         int l=0,r=e.size()-1;
//         while(l<=r){
//             if(e[l]!=e[r]) return false;
//             l++,r--;
//         }
//         return true;
//     }
//     void f(string& s, vector<vector<string>>& ans, vector<string>& ds, string& e, int idx){
//         if(idx==s.size()){
//             if(e.empty()) ans.push_back(ds);
//             return;
//         }
//         e+=s[idx];
//         if(check(e)){
//             ds.push_back(e);
//             string newstr;
//             f(s,ans,ds,newstr,idx+1);
//             ds.pop_back();

//         }
//         f(s,ans,ds,e,idx+1);
//         e.pop_back();
//     }
// public:
//     vector<vector<string>> partition(string s) {
//         vector<vector<string>> ans;
//         vector<string> ds;
//         string e;
//         f(s,ans,ds,e,0);
//         return ans;
//     }
// };