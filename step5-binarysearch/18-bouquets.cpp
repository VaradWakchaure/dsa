// class Solution {
//     int bouquets(vector<int>& bloomDay, int k, int mid){
//         int c=0,res=0;
//         for(int i=0;i<bloomDay.size();i++){
//             if(bloomDay[i]<=mid) c++;
//             else{
//                 res+=c/k;
//                 c=0;
//             }
//         }
//         res+=c/k;
//         return res;
//     }
// public:
//     int minDays(vector<int>& bloomDay, int m, int k) {
//         if(m>bloomDay.size()/k) return -1;
//         int ans=INT_MAX;
//         int s=*min_element(bloomDay.begin(),bloomDay.end());
//         int e=*max_element(bloomDay.begin(),bloomDay.end());
//         while(s<=e){
//             int mid=s+(e-s)/2;
//             if(bouquets(bloomDay,k,mid)>=m){
//                 ans=min(mid,ans);
//                 e=mid-1;
//             }else{
//                 s=mid+1;
//             }
//         }
//         return ans;
//     }
// };