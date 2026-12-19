// class Solution {
//     int num(vector<int>& nums, int m){
//         int c=0,res=1;
//         for(int i=0;i<nums.size();i++){
//             if(c+nums[i]<=m){
//                 c+=nums[i];
//             }else{
//                 res++;
//                 c=nums[i];
//             }
//         }
//         return res;
//     }
// public:
//     int splitArray(vector<int>& nums, int k) {
//         int s=*max_element(nums.begin(),nums.end());
//         int e=accumulate(nums.begin(),nums.end(),0LL);
//         int ans=INT_MAX;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(num(nums,m)<=k){
//                 e=m-1;
//                 ans=min(m,ans);
//             }else{
//                 s=m+1;
//             }
//         }
//         return ans;
//     }
// };