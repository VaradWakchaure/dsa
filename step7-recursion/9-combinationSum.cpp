// class Solution {
//     void f(vector<vector<int>>& ans, vector<int>& candidates, int target, vector<int>& ds, int idx){
//         if(idx==candidates.size()){
//             return;
//         }
//         if(target==0){
//             ans.push_back(ds);
//             return;
//         }
//         if(candidates[idx]<=target){
//             ds.push_back(candidates[idx]);
//             f(ans,candidates,target-candidates[idx],ds,idx);
//             ds.pop_back();
//         }
//         f(ans,candidates,target,ds,idx+1);
//     }
// public:
//     vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
//         vector<vector<int>> ans;
//         vector<int> ds;
//         f(ans,candidates,target,ds,0);
//         return ans;
//     }
// };