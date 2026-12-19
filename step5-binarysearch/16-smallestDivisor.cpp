// class Solution {
//     long long res(vector<int>& nums, int a){
//         long long sum=0;
//         for(int i=0;i<nums.size();i++){
//             sum+=ceil((double)nums[i]/a);
//         }
//         return sum;
//     }
// public:
//     int smallestDivisor(vector<int>& nums, int threshold) {
//         int s=1,e=*max_element(nums.begin(),nums.end());
//         int ans=INT_MAX;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(res(nums,m)<=threshold){
//                 ans=min(ans,m);
//                 e=m-1;
//             }else{
//                 s=m+1;
//             }
//         }
//         return ans;
//     }
// };