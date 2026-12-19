// class Solution {
// public:
//     vector<int> searchRange(vector<int>& nums, int target) {
//         vector<int> ans={-1,-1};
//         int s=0,e=nums.size()-1;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(nums[m]==target){
//                 ans[0]=m;
//                 e=m-1;
//             }else if(nums[m]<target) s=m+1;
//             else e=m-1;
//         }
//         s=0,e=nums.size()-1;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(nums[m]==target){
//                 ans[1]=m;
//                 s=m+1;
//             }else if(nums[m]<target) s=m+1;
//             else e=m-1;
//         }
//         return ans;
//     }
// };