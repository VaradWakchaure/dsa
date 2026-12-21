// class Solution {
//     void create(int n, int open, int close, string& curr, vector<string>& ans){
//         if(curr.size()==n*2){
//             ans.push_back(curr);
//             return;
//         }
//         if(open<n){
//             curr+='(';
//             create(n,open+1,close,curr,ans);
//             curr.pop_back();
//         }
//         if(close<open){
//             curr+=')';
//             create(n,open,close+1,curr,ans);
//             curr.pop_back();
//         }
//     }
// public:
//     vector<string> generateParenthesis(int n) {
//         vector<string> ans;
//         string curr="";
//         create(n,0,0,curr,ans);
//         return ans;
//     }
// };