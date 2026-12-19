// class Solution {
// public:
//     // 1 1 2 2 3 3 4 5 5
//     // 1 1 2 2 3 4 4 5 5 6 6 
//     int singleNonDuplicate(vector<int>& nums) {
//         int s=0,e=nums.size()-1;
//         if(e==0) return nums[0];
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(m!=nums.size()-1 && nums[m+1]==nums[m]){
//                 if(m%2==0) s=m+2;
//                 else e=m-1;
//             }
//             else if(m!=0 && nums[m-1]==nums[m]){
//                 if(m%2==0) e=m-2;
//                 else s=m+1;
//             }
//             else return nums[m];
//         }
//         return 0;
//     }
// };