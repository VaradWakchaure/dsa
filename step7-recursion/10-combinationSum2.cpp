// class Solution {
//     void f(vector<vector<int>>& ans, vector<int>& candidates, int target, vector<int>& ds, int idx){
//         if(target==0){
//             ans.push_back(ds);
//             return;
//         }
//         if(idx==candidates.size()){
//             return;
//         }
//         if(candidates[idx]<=target){
//             ds.push_back(candidates[idx]);
//             f(ans,candidates,target-candidates[idx],ds,idx+1);
//             ds.pop_back();
//         }
//         int next=idx+1;
//         while(next<candidates.size() && candidates[next]==candidates[idx]) next++;
//         f(ans,candidates,target,ds,next);
//     }
// public:
//     vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
//         vector<vector<int>> ans;
//         vector<int> ds;
//         sort(candidates.begin(),candidates.end());
//         f(ans,candidates,target,ds,0);
//         return ans;
//     }
// };