// class Solution {
//     void f(vector<vector<int>>& ans, vector<int>& ds, int k, int n, int idx, vector<int>& curr){
//         if(curr.size()==k && n==0){
//             ans.push_back(curr);
//             return;
//         }
//         if(idx==ds.size() || curr.size()==k) return;
//         if(ds[idx]<=n){
//             curr.push_back(ds[idx]);
//             f(ans,ds,k,n-ds[idx],idx+1,curr);
//             curr.pop_back();
//         }
//         f(ans,ds,k,n,idx+1,curr);
//     }
// public:
//     vector<vector<int>> combinationSum3(int k, int n) {
//         vector<vector<int>> ans;
//         vector<int> ds={1,2,3,4,5,6,7,8,9};
//         vector<int> curr;
//         f(ans,ds,k,n,0,curr);
//         return ans;
//     }
// };