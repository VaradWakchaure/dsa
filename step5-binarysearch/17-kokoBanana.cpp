// class Solution {
//     long long hours(vector<int>& piles, int a){
//         long long res=0;
//         for(int i=0;i<piles.size();i++){
//             res+=ceil((double)piles[i]/a);
//         }
//         return res;
//     }
// public:
//     int minEatingSpeed(vector<int>& piles, int h) {
//         int s=1,e=*max_element(piles.begin(),piles.end());
//         int ans=INT_MAX;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(hours(piles,m)<=h){
//                 ans=min(ans,m);
//                 e=m-1;
//             }else{
//                 s=m+1;
//             }
//         }
//         return ans;
//     }
// };