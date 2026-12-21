// class Solution {
//     void create(int idx, vector<int>& nums, vector<vector<int>>& ans, vector<int>& sub){
//         if(idx==nums.size()){
//             ans.push_back(sub);
//             return;
//         }
//         sub.push_back(nums[idx]);
//         create(idx+1,nums,ans,sub);
//         sub.pop_back();
//         create(idx+1,nums,ans,sub);
//     }
// public:
//     vector<vector<int>> subsets(vector<int>& nums) {
//         vector<vector<int>> ans;
//         vector<int> sub;
//         create(0,nums,ans,sub);
//         return ans;
//     }
// };